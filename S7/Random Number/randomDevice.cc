#include <iostream>
#include <random>

int main() {

    std::random_device rnd;
    std::uniform_int_distribution<int> dice{1,6};
    for(int i = 1; i <= 20; i++)
    {
        std::cout << dice(rnd) << '\t';
        if(i % 5 == 0) std::cout << '\n';
    }

    return 0;
}