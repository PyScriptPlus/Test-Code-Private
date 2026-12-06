#include <iostream>
// Function Overloading

int add(int x, int y) {
    return x + y;
}
double add(double x, double y) {
    return x + y;
}

int main() {

    // Overload Resolution
    add(5, 6); // Signiture add(int , int)
    add(5.6, 5.9); // Signiture add(double, double)
    
    return 0;
}