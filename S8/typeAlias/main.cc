#include <iostream>

int main() {

    using PyScriptPlus = int; // new method for C++ language
    typedef double plus; // OLD Method for C language

    PyScriptPlus x = 50;
    plus y = 5.6;
    std::cout << x << '\n' << y << '\n';
    std::cout << typeid(x).name() << '\n' << typeid(y).name() << '\n';

    return 0;
}