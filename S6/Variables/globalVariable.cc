#include <iostream>

int g_x; // default value 0

void doSomething() {
    std::cout << ++g_x << '\n';
    return;
}

int main() {

    g_x = 50;
    std::cout << --g_x << '\n';
    doSomething();

    return 0;
}