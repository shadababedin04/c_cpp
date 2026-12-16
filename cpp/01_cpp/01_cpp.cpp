#include <iostream>



int main()
{    int a(10); //direct initialization
     int b{20}; //list initialization
    
    std::cout << "Hello From shadab" <<std::endl;
    std::cout << "Value of a is: " << a << std::endl;
    std::cout << "Value of b is: " << b << std::endl;
    return 0;
}