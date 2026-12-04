#include <iostream>
#include <exception>

int main() {

    std::cout << "Start\n";
    char c;
    while(c != 'y' && c != 'Y')
    {
        std::cout << "Do you want the program to abnormal terminate (Y/N)? ";
        std::cin >> c;
    }
    std::terminate();
}