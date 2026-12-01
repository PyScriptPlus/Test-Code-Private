#include <iostream>
#include "namespace.hh"

// using declaration:
// using namespace std;

void foo() {
    //cout << "Hello\n";
    return;
}

int main() {

    // using declaration:
    // using namespace std; // Available in scope

    // using directive:
    /*
    using std::cout; // Just cout in scope don't need std::
    using std::cin;
    */
    // OR
    using std::cout, std::cin;
    cout << "Hello\n";
    // int x;
    // cin >> x;
    // cout << x << '\n';
    
    using namespace a;
    using namespace b;
    // std::cout << x << '\n'; // Compiler gij mishe :D


    return 0;
}