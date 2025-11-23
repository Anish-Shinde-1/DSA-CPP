#include<iostream>
#include<cmath>
#include<vector>
#include<utility>
#include<string>
#include<algorithm>
#include<ctime>

namespace first {
    int q = 10;
}

typedef std::vector<std::pair<std::string, std::string>> pairlist_t;
typedef std::string text;

text Test() {
    std::cout << "this is done using a typedef function";
    return "\nhehe";
}

using text_t = std::string; // more popular than typedef due to its use in templates

std::string Niggawhat (std::string rockshit);
int main() {
//     std::cout << "This is going to be so quick" << "\n";
//     std::cout << "THis is using endl" << std::endl;

//     int age = 21;
//     char initial = 'A';
//     float gpa = 8.5;
//     double attendence = 75.5;
//     bool isStudent = true;
//     std::string name = "Anish";

//     const double PI = 3.14;
//     const std::string NIGGA = "Nigga";
//     /*
//         namespace : c++ allows for identically named entities untill and unless they belong to different namespaces.
//         it helps prevent name conflicts, by default the function uses a local variable
//     */
    
//     int q = 1;
//     std::cout << q;
//     int first;
//     std::cout << first::q;

//     Test();

//     int a = 5;
//     a+= 5;
//     a++;
//     a = (a*a) - a;
//     double b = a / 3;

//     //type conversion
//     int damn = (double) PI;
//     std::string ggs;
//     std::cout << "enter a numner : ";
//     std::cin >> ggs;
//     std::cout << "you entered the number " << ggs << std::endl;

//     // std::getline(std::cin >> std::ws, ggs); ws-> whitespace extraction from buffer after taking user input

//     double x = 3;
//     double y = 4;
//     double z;

//     //std library function
//     z = std::max(x,y); 
//     z = std::min(x, y);

//     std::cout << "the max of x and y" << z;
//     //cmath library function
//     int var = pow(x,y);
//     var = sqrt(x);
//     var = floor(y/(double)x);
//     var = ceil(y/(double)x);
//     var = round(y/(double)x);
//     // more match functions in cmath library

//     //switch case
//     switch (var) {
//         case 1 :
//             break;
//         case 2 :
//             break;
//         default :
//             break;
//     }

//     // ternary operator : small syntax to write if else 
//     var <= 5 ? std::cout << var : std::cout << var;
    
//     // logical operators
//     int temp = 0;

//     if (temp <= 0 && temp != 25 || temp != 79) {
//         std::cout << temp;
//     }

//     // string methods
//     std::string namex;
//     std::cout <<  "enter your name : ";
//     getline(std::cin >> std::ws, namex);

//     std::cout << namex.length();
//     std::cout << namex.empty(); // check if namex is empty
//     namex.clear();
//     std::cout << "delete content of name : " << namex; // clear the content of variable
//     std::cout << namex.append("string"); 
//     std::cout << namex.at(3); // gets the character at index 3
//     namex.insert(0, "hehehe"); // to insert anything in the string at any given index
//     std::cout << namex.find("he"); // find any text in name

//     std::cout << namex. erase(0,2); // delete the first 2 characters

//     //loops 
//     int i = namex.length();
//     while (namex.empty()) {
//         std::cout << namex.length();
//         namex.erase(i-1, i);
//         i--;
//     }

//     i = 0;
//     do {
//         std::cout << "hehe";
//         i++;

//         if (i == 3) {
//             std::cout << "hehe ngmi till 5";
//             break;
//         }
//     } while (i < 5);

    //pseudo random number generator

    srand(time(NULL));
    int num = (rand() % 26) + 65;
    char ascii = (char)(num);
    std:: cout << "\n" << ascii; 

    std::cout << Niggawhat("nigga says were done for and ngmi");

    // you can overload same function name using different function parameters for each -> function signature
    /*
        function name () {
        
        }
        function name (some parameter) {
        
        }
    */

    //scope of variables

    int local_mynum = 0;
    std::cout << local_mynum;

    /*  if i declare two same name variables in two different function they correspond to that block of code
        if i declaere a global variabl with the same name it is not used until explicitly specified
        use ::mynum for using a global variable instead of a local mynum variable 
    */

    

}


std::string Niggawhat (std::string rockshit) {
    rockshit.erase(0, (rockshit.length()/2));
    std::cout << "\n" << rockshit;
    return "\ngaynigga";
}