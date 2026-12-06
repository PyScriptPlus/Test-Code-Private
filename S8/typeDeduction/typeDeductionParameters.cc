// Standard: C++20
#include <iostream>

void map(auto x, auto y) {
    std::cout << x << '\n' << y << '\n';
    return;
}

int main() {

    // clang++ -std=c++20 typeDeductionParameters.cc
    map(5, 6.5);
    map(5.6f, 'a');
    using namespace std::literals;
    map("Mohammad"sv, "Yousefi"sv);

    return 0;
}