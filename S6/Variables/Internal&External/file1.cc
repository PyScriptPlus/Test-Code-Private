#include <iostream>

// Variable:

// Internal
const int g_y = 40;

// External:
// extern int g_x = 50; // extern ezafi hast warning mide chon defaultesh External Linkage hast global variable
int g_x = 50;
extern const int g_num = 65;



// Function:
// Internal
static int add(int x, int y) {
    return x + y;
}

// External
void printing(int x, int y) {
    std::cout << add(x, y) << '\n';
    return;
}