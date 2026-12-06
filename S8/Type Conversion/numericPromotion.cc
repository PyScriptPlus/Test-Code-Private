#include <iostream>

void Integral(int x) {
    std::cout << x << '\n';
    return;
}

void floatingPoint(double x) {
    std::cout << x << '\n';
    return;
}

int main() {

    char a = 20;
    char b = 30;
    auto res = a + b; // Integer


    // Floating-Point:
    floatingPoint(3.6f); // float to double
    floatingPoint(3.5); // double to double

    // Integral
    Integral(5); // int to int
    short c = 20;
    Integral(c); // short to int
    Integral('b'); // char to int

    // C++20
    char8_t character = u8'C';
    Integral(character); // char8_t to int

    // C++11
    char16_t character2 = u'A';
    Integral(character2); // char16_t to int

    
    // Chejuri in hame type haye mokhtalef be yek type moshakhasi 
    // Pass By Value kardim? Ba vojud bahs Numeric Promotion
    // Zarf kochik be bozorg

    return 0;
}