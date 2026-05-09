#include "Defer.hpp"
#include <iostream>
int main(int, char**)
{
    DEFER { std::cout << "World!\n"; }; //or defer { ... };
    std::cout << "Hello ";
    return 0;
    
    //Prints: Hello World!
}
