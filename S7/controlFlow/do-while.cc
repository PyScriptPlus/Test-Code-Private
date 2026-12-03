#include <iostream>
#include <format>
#include <string>

int main() {

    
    std::string passw;
    bool again = false;
    do 
    {
        static int counter = 3;
        if(counter == 0) 
        {
            std::cout << "Failed.\n";
            return -1;
        }
        if(!again)
            std::cout << "Enter password: ";
        else
        {
            std::cout << std::format("Enter again password {0}: ", counter);
            --counter;
        }

        std::cin >> passw;

        if(passw != "Mohammad123456")
        {
            std::cout << "It's wrong.\n";
            again = true;
        }

    } while(passw != "Mohammad123456");
    
    std::cout << "Success.\n";

    return 0;
}