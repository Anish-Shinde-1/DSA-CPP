#include <iostream>
#include <cmath>
#include <string>

int main(){
    double hypotenuse, side_p, side_b;

    std::cout << "Enter the length of height of the triangle : ";
    std::cin >> side_p;

    std::cout << "Enter the length of base of the triangle : ";
    std::cin >> side_b;

    hypotenuse = sqrt(pow(side_p,2)+pow(side_b,2));

    std::cout << "The hypotenuse of the triangle is : " << hypotenuse << "\n";

    std::string space = "";
    int i;
    for(i = 0; i< side_p; i++) {
        std::cout << "|" << space << "\\ \n";
        space += " ";
    }
    
    for ( i = 0; i < side_b; i++){
        std::cout << "_";
    }
}