#include <iostream>
#include <chrono>
#include <thread>
#include <random>

int main() {

    std::mt19937 myNumber{static_cast<unsigned int>(std::chrono::steady_clock::now().time_since_epoch().count())};
    std::uniform_int_distribution dice{1,6}; // Limit
    for(int i = 1; i <= 20; i++)
    {
        std::cout << dice(myNumber) << '\t'; // OR myNumber.operator()()
        std::this_thread::sleep_for(std::chrono::milliseconds(200)); // sleep for 0.2second
        if(i % 5 == 0) std::cout << '\n';
    }

    return 0;
}