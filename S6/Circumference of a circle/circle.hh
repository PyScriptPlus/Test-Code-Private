#ifndef CIRCLE_HH
#define CIRCLE_HH
#include <iostream>

void printCircle();

inline constexpr double PI = 3.14;
// IP X86_64 X86 
// PC ARM MIPS
inline double circumCircle(double radius) { // 5 nano seconds
    return 2 * radius * PI; // 1 nano seconds 
}

#endif