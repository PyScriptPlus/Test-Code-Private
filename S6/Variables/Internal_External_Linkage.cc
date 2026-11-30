#include <iostream>

// Local Variable: Don't have Linkage

// Linkage:
// Internal Linkage
// External Linkage

static int g_y; // Internal Linkage
const int g_o = 0; // Internal Linkage
constexpr int g_z = 0; // Internal Linkage
int g_x; // External Linkage

int main() {

    std::cout << g_o;

    return 0;
}


// Internal: use static keyword
static void doSome(void) {
    return;
}

// Function default is External Linkage
// External
void foo() {
    return;
}