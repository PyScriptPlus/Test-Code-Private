#include <iostream>

int main() {

    for (int i = 1; i <= 5; i++)
    {
        if(i == 3)
            continue;
        std::cout << i << '\t';
    }
    std::cout << '\n';
    

    return 0;
}