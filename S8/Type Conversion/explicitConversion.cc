#include <iostream>

int main() {

    // Barname nevis haye taze kar chenin codi minevisand
    // Khalaf entezareshune result
    double d = 10 / 4;
    std::cout << d << '\n'; // 2 chera? a'sharesh nist
    // Chon har 2 ta Literal integer hast
    // Bayad yeki ya dotashun a'shar bashe

    double d1 = 10.0 / 4;
    double d2 = 10 / 4.0;
    double d3 = 10.0 / 4.0;
    std::cout << d1 << '\n';
    std::cout << d2 << '\n';
    std::cout << d3 << '\n';

    // Hala ba variables ha
    int x = 10;
    int y = 4;
    // double d4 = x / y; // x.0 / y.0 nemishe haa

    // Bayad az Type casting operator ha estefade konim:
    // Zaban C++ 5 no' tabdil type poshtibani mikone:
    // 1- c-style casts
    // 2- static casts
    // 3- const casts (Soon)
    // 4- dynamic casts (Soon)
    // 5- reinterpret casts (Soon)


    // c-style cast:
    double d4 = (double)x / y;
    double d5 = x / (double)y;
    double d6 = (double)x / (double)y;
    std::cout << d4 << '\n';
    std::cout << d5 << '\n';
    std::cout << d6 << '\n';


    double d7 = static_cast<double>(x) / y;
    double d8 = x / static_cast<double>(y);
    double d9 = static_cast<double>(x) / static_cast<double>(y);
    std::cout << d7 << '\n';
    std::cout << d8 << '\n';
    std::cout << d9 << '\n';


    return 0;
}