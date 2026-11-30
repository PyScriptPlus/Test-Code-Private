#include <iostream>

void yourName(std::string userName);

int main() {

    static std::string userName[3];
    for (size_t i = 0; i < 3; i++)
    {
        std::cin >> userName[i];
    }
    for (size_t i = 0; i < 3; i++)
    {
        yourName(userName[i]);
    }
    return 0;
}


int generateID() {
    static int id;
    return id++;
}

void yourName(std::string userName) {
    std::cout << "Your id: " << generateID() << '\t' << "Your Name: " << userName << '\n';
}