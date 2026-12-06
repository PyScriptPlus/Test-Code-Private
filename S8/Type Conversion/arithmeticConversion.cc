#include <iostream>

// Ghavanin olaviyat: Usual arithmetic conversion rules
// long double (Highest)
// double
// float
// unsigned long long
// long long
// unsigned long
// long
// unsigned int
// int



int main() {

    int i = 2;
    double d = 3.5;
    auto res = i + d; // Type? double
    std::cout << typeid(res).name() << '\n';
    std::cout << typeid(i + d).name() << '\n';

    // Nokte: Agar type yeki az operand ha dar list bala nabod miad 
    // Be oni tabdil mishe ke dar list vojud dare mesl:
    int i2 = 5;
    short s = 2;
    std::cout << typeid(i2 + s).name() << '\n';


    // Hala agar 2 tasham toye list nabod chi?
    // Bahs Numeric Promotion miyad vasat mesl:
    short s2 = 5;
    short s3 = 6;
    std::cout << typeid(s2 + s3).name() << '\n'; // int

    // Hala agar unsigned ba signed tarkib konim bayad havaset bashe haaa
    std::cout << typeid(5u - 10).name() << '\n' << (5u - 10) << '\n'; // Max unsigned int mide
    // Chon unsigned olaviyat balatari dare 10 tabdil mishe be uint

    // Mesal dige:
    std::cout << std::boolalpha << (-3 < 5u) << '\n'; // chera false?
    // Chon olaviyat ba unsigned hast -3 tabdil mishe be unsigned mishe uint max
    // Pas bozorg tar az 5u hast injuri mibine compiler: (4294967293 < 5u)

    // In tabdil ha roye hamaye Operator ha e'mal mishe mesl: (Be joz Logical Operator)
    /*
        + - * % /
        < > <= >= == !=
        & | ^ (Bitwise Operators)
        (conditional) ? 0:0; (Ternery Operator)
    */
   

    return 0;
}