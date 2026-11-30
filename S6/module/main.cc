#include <iostream>
import math;


int main() {

    std::cout << sum(5,6) << '\n';

    // How compile:
    /*
        clang++ -std=c++20 -c math.cppm
        clang++ -std=c++20 -c main.cc
        clang++ -std=c++20 -fmodule-file=math=math.pcm -c main.cc
        clang++ main.o math.o
    */

    return 0;
}