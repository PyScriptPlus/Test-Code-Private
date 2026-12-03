#include <iostream>
#include <chrono>
#include <thread>

int main() {

    // while
    while (true)
    {
        std::cout << "Loop again: (y/n)? ";
        char c;
        std::cin >> c;
        if(c == 'n' || c == 'N')
        {
            break; // or return 0;
        }
    }
    std::cout << "Salam\n";

    int counter = 10;
    while(counter >= 1)
    {
        std::cout << "Counter: " << counter << '\n';
        std::this_thread::sleep_for(std::chrono::milliseconds(300));
        // 2000 / 2sec | 200 / 0.2sec | 20 / 0.02sec | 2 / 0.002sec
        --counter;
    }

    return 0;
}