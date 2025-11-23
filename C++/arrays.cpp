#include <iostream>
#include <array>
double factorial(int nums[], int size);

int main() {
    std::string cars[] = {"Mercedes", "Jaguar", "Toyota", "Porche"};
    std::cout << cars[0];

    int top10_wholenumbers[10];
    //sizeof() gets the size of the datatype in bytes -> int is 4 bytes, string is 32 bytes
    for(int i = 0; i < sizeof(top10_wholenumbers)/sizeof(int); i++) {
        top10_wholenumbers[i] = i;
        std::cout << "\n" << top10_wholenumbers[i];
    }

    //using a for each loop

    for (std::string car : cars ){
        std::cout << "\n" << car;
    }

    // arrays when passed to funtions are converted to pointers
    // in order to iterate through them we need to send their size explicitly
    std::cout << "\nfactorial of 9 : " << factorial(top10_wholenumbers, sizeof(top10_wholenumbers)/sizeof(int));

    // fill() function is used to fill an array with specified element for a specific size
    // fill(begin ptr, end ptr, content)
    std::string vadapavpaglu[10];
    fill(vadapavpaglu, vadapavpaglu + 10, "vadapav");
    for (std::string vp : vadapavpaglu ){
        std::cout << "\n" << vp;
    }

    //2d arrays
    std::string meme_matrix[3][3];
    //use nested loops to iterate through these 

    
     


}

double factorial(int nums[], int size) {
    double result = 1;
    for(int i = 1; i < size; i++) {
        result *= i;
    }
    return result;
}

