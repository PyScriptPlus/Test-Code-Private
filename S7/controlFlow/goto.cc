#include <iostream>

int main() {

    std::cout << "Hello\n";
    goto noRun;
    std::cout << "Run boomb\b";
    noRun: // Function Scope
    std::cout << "Exit\n";
    static int x = 1;
    if(x++ == 5)
        return 0;
    goto noRun;
}