#include <iostream>

int main() {

    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= 10; j++)
        {
            std::cout << i*j << '\t';
        }
        std::cout << '\n';
    }
    
    std::cout << '\n';



    std::string name = "Mohammad";

    std::string reverse;
    for(size_t i = name.size() - 1; i != -1; i--)
    {
        // Nokte dare gij shodam --> i >= 0; i > -1 kar nemikone
        // Nokte dare ajib gharib Math: Modular Arithmetic
        reverse += name[i];
    }
    std::cout << "Reverse: " << reverse << '\n';

    std::cout << '\n';
    std::cout << '\n';
    
    for(char c : name)
    {
        std::cout << c << '\n';
    }

    return 0;
}