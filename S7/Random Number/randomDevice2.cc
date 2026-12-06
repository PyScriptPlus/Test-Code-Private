#include <iostream>
#include <random>

int main() {

    std::random_device rndDevice;
    std::mt19937 rnd{static_cast<unsigned int>(rndDevice())};
    std::uniform_int_distribution dice{1,6};
    for (int i = 1; i <= 30; i++)
    {
        std::cout << dice(rnd) << '\t';
        if(i % 5 == 0) std::cout << '\n';
    }
    

    return 0;
}