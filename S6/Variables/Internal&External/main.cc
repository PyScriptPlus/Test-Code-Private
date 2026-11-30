#include <iostream>

//extern const int g_y;
extern int g_x;
extern const int g_num;

// int add(int x, int y);

void printing(int x, int y);



int main() {

    // std::cout << g_y << '\n'; // Linker Error
    // Chon Variable g_y internal hast

    std::cout << g_x << '\n' << g_num << '\n';
    g_x = 32;
    // g_num = 76; // Error const hast vase hamin

    //std::cout << add(5,6) << '\n'; // Linker Error
    // Chon function Internal hast faghat dar on file1.cc ghabel estefade ast

    printing(5, 6);

    return 0;
}