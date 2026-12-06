#include <iostream>

auto doSomething(double x, int y) {
    return x + y;
}

// Error: bayad yek type moshakhasi return kone
// 2 tasho nemitune Handler kone
/*
auto doSomething2(bool x) {
    if(x) return 5;
    else return 5.6;
}
*/
// Explicit return type: // Error  ra'f kardam mostaghim goftam type double return kon
// Chenin Syntaxi dar Lambda ha estefade mishe
auto doSomething2(bool x) -> double {
    if(x) return 5;
    else return 5.6;
}

int main() {

    std::cout << doSomething(5.6, 5) << '\n';
    std::cout << doSomething2(false) << '\n';

    return 0;
}