#include <iostream>
#include <type_traits>

constexpr int maxNumber(int x, int y) {
    if(std::__is_constant_evaluated())
    {
        return (x > y) ? x : y;
    }
    else
    {
        return 0;
    }
}

// Standard C++20: keyword Consteval age compile-Time nabashe Error
// Va jayi ke compiler tasmim migire Run-Time bashe ya Compile-Time
// Hatman Compile-Time mishe

consteval int minNumber(int x, int y) {
    if(std::__is_constant_evaluated())
    {
        return (x < y) ? x : y;
    }
    else
    {
        return 0;
    }
}

int main() {

    // Constexpr:
    std::cout << maxNumber(5,6) << '\n'; // Run-Time

    constexpr int num = maxNumber(5,6);
    std::cout << num << '\n'; // Compile-Time

    const int num2 = maxNumber(5,6);
    std::cout << num2 << '\n'; // Compile-Time

    constexpr int x = 5;
    constexpr int y = 6;
    std::cout << maxNumber(x, y) << '\n'; // Run-Time

    int num3 = maxNumber(6,5);
    std::cout << num3 << '\n'; // Run-Time

    //-----------------------------------//

    // Consteval
    std::cout << minNumber(5,6) << '\n'; // Compile-Time

    constexpr int num4 = minNumber(5,6);
    std::cout << num4 << '\n'; // Compile-Time

    const int num5 = minNumber(5,6);
    std::cout << num5 << '\n'; // Compile-Time

    constexpr int x1 = 5;
    constexpr int y1 = 6;
    std::cout << minNumber(x1, y1) << '\n'; // Compile-Time

    int num6 = minNumber(6,5);
    std::cout << num6 << '\n'; // Compile-Time

    /*
    int num7 = 5;
    int num8 = 6;
    std::cout << minNumber(num7, num8) << '\n'; // Error mide
    // Error Compile-Time mide nemizare ejra koni
    */

    return 0;
}