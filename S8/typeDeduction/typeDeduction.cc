#include <iostream>

char character(char x) {
    return (x + 1); // ( a --> 97 + 1 = 98) convert return char --> b
}

int main() {

    int x = 50; // int
    auto y = 50; // int
    auto xyz = 50.455; // double
    auto z = 50.65f; // float

    const int g = 65;
    auto g2 = g; // just int no constant
    const auto g3 = g; // constant int

    //str:

    auto str = "Salam"; // const char*
    std::cout << typeid(str).name() << '\n';

    // string & string_view
    using namespace std::literals;
    auto str1 = "Salam"s;
    auto str_view = "Salam"sv;
    std::cout << typeid(str1).name() << '\n';
    std::cout << typeid(str_view).name() << '\n';

    auto ch = character('a'); // char
    std::cout << typeid(ch).name() << '\n' << ch << '\n';


    return 0;
}