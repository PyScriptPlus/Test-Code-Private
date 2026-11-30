#include <iostream>

int g_x = 10;

void doSomething() {
    std::cout << g_x << '\n';
    return;
}

int main() {

    std::cout << g_x << '\n';
    int g_x = 20;
    std::cout << g_x << '\n';
    doSomething();
    // Chejuri be Global Variable dast rasi dashte basham?
    // Ba scope resolution
    std::cout << --(::g_x) << '\n';
    ::g_x = 50;
    --(::g_x);
    std::cout << (::g_x) << '\n';

    std::cout << "\n==========\n\n";

    int x = 10;
    {
        std::cout << x << '\n';
        int x = 20;
        std::cout << x << '\n';
    }
    std::cout << x << '\n';


    return 0;
}