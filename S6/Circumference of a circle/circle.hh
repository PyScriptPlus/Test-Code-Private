#ifndef CIRCLE_HH
#define CIRCLE_HH
#include <iostream>

void printCircle();

inline constexpr double PI = 3.14;

inline double circumCircle(double radius) {
    return 2 * radius * PI;
}

#endif