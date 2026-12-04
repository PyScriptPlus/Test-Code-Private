#include <iostream>
#include <cstdlib>

void cleanUp(void) {
    std::cout << "DC DataBase!\nDeAllocate Memory!\n";
    return;
}

int main() {

    std::atexit(cleanUp);
    std::cout << "Start\n";
    char c;
    while(c != 'y' && c != 'Y')
    {
        std::cout << "Do you want the program to terminate normally (Y/N)? ";
        std::cin >> c;
    }
    std::exit(0);

    return 0; // Dige be in nemirese
}