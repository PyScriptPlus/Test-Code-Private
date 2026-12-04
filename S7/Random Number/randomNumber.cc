#include <iostream>

unsigned int LCG() { // Linear Congruential Gnerator
    static unsigned int s_state = 5323;
    s_state = 8253729 * s_state + 2396403;
    return s_state % 32768;
}

int main() {

    for (int i = 1; i <= 100; i++)
    {
        std::cout << LCG() << '\t';
        if(i % 10 == 0) std::cout << '\n';
    }

    return 0;
}