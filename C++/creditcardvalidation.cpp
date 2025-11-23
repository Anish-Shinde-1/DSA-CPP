#include <iostream>

int handleEven(int *cardNumber, int size);
int handleOdd(int *cardNumber, int size);
bool validateCard(const std::string cardNumber);
std::string getCardType(std::string cardNumber);
void printCard(std::string cardNumber, std::string cardType, std::string status);
/*  
    in luhns algo we go from right to left like urdu
    therefore from rhs even numners are from index 14, 12, 10 ... 0
    and odd numbers are from index 15, 13, 11 ... 1 OR 0 depending if the lenght of number is even or odd
    there fore to handle even start from size-2 and decrease 2 for each time till 0
    for odd start from size-1 and decrease 2 for each time till 1 or 0
*/
int main() {
    std::cout << "========= Validate your credit card number =========\n";
    std::cout << "Enter your credit card number : ";
    std::string cardNumber;
    //size = 13, 15, 16, 17, 18, 19
    
    std::cin >> cardNumber;

    bool cardIsValid = validateCard(cardNumber);

    if(cardIsValid) {
        std::string cardType = getCardType(cardNumber);
        printCard(cardNumber, cardType, "VALID");
    }
    else {
        printCard(cardNumber, "UNKNOWN", "INVALID");
    }


}

bool validateCard(const std::string cardNumber) {

    int cardNum[cardNumber.length()];
    int size = sizeof(cardNum)/sizeof(int);
    std::cout << "converting string to array\n";
    
    for (int i = 0; i < size; i++){
        cardNum[i] = (int)cardNumber[i] - '0';
        std::cout << cardNum[i];
    }

    int LuhnsResult = handleEven(cardNum, size) + handleOdd(cardNum, size); 
    
    return (LuhnsResult%10 == 0) ? true : false;
}

int handleEven(int *cardNumber, int size){
    int sum = 0, even;
    for(int i = size-2; i>=0; i-=2){
        
        even = cardNumber[i]; 
        int doubleEven = even*2; 
        
        int tens,units;
        if (doubleEven > 9){
            units = doubleEven % 10;
            tens = 1;
            sum += tens + units;
        }
        else{
            sum += doubleEven;
        }
    }
    std::cout << '\n' << sum;
    return sum;
}

int handleOdd(int *cardNumber, int size){
    int sum = 0, odd;
    for(int i = size-1; (size%2==0? i>0 : i>=0); i-=2){   
        odd = cardNumber[i];  
        sum += odd;
    }
    std::cout << '\n' << sum;
    return sum;
}

std::string getCardType(std::string cardNumber){
    int size = cardNumber.length();
    
    int first_two = 0;
    int first_three = 0;
    int first_four = 0;
    int first_six = 0;

    for(int i = 0; i < 6 && i < size; i++){
        int digit = cardNumber[i] - '0';

        if(i < 2)
            first_two = first_two * 10 + digit;
        if(i < 3)
            first_three = first_three * 10 + digit;
        if(i < 4)
            first_four = first_four * 10 + digit;
        
        first_six = first_six * 10 + digit;
    }

    if(size == 15 && (first_two == 34 || first_two == 37)){
        return "AMEX";
    }

    if(cardNumber[0] == '4' && (size == 13 || size == 16 || size == 19)){
        return "VISA";
    }

    if(size == 16){
        if(first_two >= 51 && first_two <= 55){
            return "MasterCard";
        }
        if(first_four >= 2221 && first_four <= 2720){
            return "MasterCard";
        }
    }

    if(size == 16 || size == 19){
        if(first_four == 6011) return "Discover";
        if(first_two == 65) return "Discover";
        if(first_three >= 644 && first_three <= 649) return "Discover";
        if(first_six >= 622126 && first_six <= 622925) return "Discover";
    }

    if(size >= 16 && size <= 19){
        if(first_four >= 3528 && first_four <= 3589){
            return "JCB";
        }
    }

    if(size >= 16 && size <= 19){
        if(first_two == 62 || first_two == 81){
            return "UnionPay";
        }
    }


    if(size == 14 || size == 16){
        if(first_three >= 300 && first_three <= 305) return "Diners Club";
        if(first_four == 3095) return "Diners Club";
        if(first_two == 36) return "Diners Club";
        if(first_two == 38 || first_two == 39) return "Diners Club";
    }

    if(size >= 16 && size <= 19){
        if(first_four >= 2200 && first_four <= 2204){
            return "MIR";
        }
    }

    if(size >= 12 && size <= 19){
        if(first_two == 50) return "Maestro";
        if(first_two >= 56 && first_two <= 69) return "Maestro";
    }

    return "not found";
}

void printCard(std::string cardNumber, std::string cardType, std::string status) {

    std::string formattedNumber = "";
    for (int i = 0; i < cardNumber.length(); i++) {
        formattedNumber += cardNumber[i];
        if ((i + 1) % 4 == 0 && i + 1 != cardNumber.length())
            formattedNumber += " ";
    }

    std::cout << "\n";

    // The interior width between the borders is 45 characters
    // 47 is total line width including borders which becomes "╔ ... ╗"
    // minus 2 border characters so 45 chars inside
    
    int interiorWidth = 43;

    std::cout << "╔═══════════════════════════════════════════╗\n";
    std::cout << "║ ░░░░░░░░░░░░░░  YOUR CARD  ░░░░░░░░░░░░░░ ║\n";
    std::cout << "║═══════════════════════════════════════════║\n";
    std::cout << "║                                           ║\n";

    {
        std::string line = "    Number:  " + formattedNumber;
        std::cout << "║" << line 
                << std::string(interiorWidth - line.length(), ' ')
                << "║\n";
    }

    {
        std::string line = "    Type:    " + cardType;
        std::cout << "║" << line
                << std::string(interiorWidth - line.length(), ' ')
                << "║\n";
    }

    {
        std::string line = "    Status:  " + status;
        std::cout << "║" << line
                << std::string(interiorWidth - line.length(), ' ')
                << "║\n";
    }
    std::cout << "║                                           ║\n";
    std::cout << "║═══════════════════════════════════════════║\n";
    std::cout << "╚═══════════════════════════════════════════╝\n";

}
