#include <iostream>
#include <cstdlib>

int main() {

    std::cout << "Start\n";
    char c;
    while(c != 'y' && c != 'Y')
    {
        std::cout << "Do you want the program to abnormal terminate (Y/N)? ";
        std::cin >> c;
    }
    std::abort(); // OR std::exit(1); 

    return -1; // Dige be in nemirese
}