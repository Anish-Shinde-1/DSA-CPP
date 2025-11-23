#include <iostream>


void swapbyreferencepointers(int* a, int* b);
void swapbyreference(int &a, int &b);
void cantedit(const int a, const int b);

int main() {
    
    // memory addres is a locaation in memory where data is stored 
    // it can be accessed with a (address of operator)

    std::string name = "anish";
    int age = 21;
    bool student = true;

    //& is a reference variable that points to the memory address where the actual variable is stored
    std::cout << "address of name :" << &name << "\n";
    std::cout << "address of age :" << &age << "\n";
    std::cout << "address of student :" << &student << "\n";

    
    int a = 10;
    int b = 5;
    int temp;
    std::cout << a << "\n";
    std::cout << b << "\n";

    // basic swap
    temp = a;
    a = b;
    b = temp;
    std::cout <<  a << "\n";
    std::cout << b << "\n";

    // swap by passing reference address to a function
    swapbyreferencepointers(&a, &b);
    std::cout <<  a << "\n";
    std::cout << b << "\n";

    swapbyreference(a, b);

    // const parameter
    // when passing parameters to a function, use the const keyword to make the parameters read only
    // this makes code more secure and allows for conveying intent for references and pointers
    cantedit(a, b);

}

void swapbyreference(int &a, int &b) { // this can only be done in C++ due to the references featuer
    int temp = a;
    a = b;
    b = temp;
}

void swapbyreferencepointers(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void cantedit(const int a, const int b) {
    try{
        //a = 1; // the code will not run
    } catch(const std::exception& e){
        std::cerr << e.what() << '\n';
    }
    
    try{
        //b=1; // the code will not run
    } catch(const std::exception& e){
        std::cerr << e.what() << '\n';
    }
    
}