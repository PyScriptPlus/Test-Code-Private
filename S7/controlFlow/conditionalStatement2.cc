#include <iostream>

// Switch statement

void foo(int x) {
    using std::cout;
    switch(x)
    {
        case 1:
            cout << "1\n";
            return; // OR break;
        case 2:
            cout << "2\n";
            return; // OR break;
        case 3:
            cout << "3\n";
            return; // OR break;
        default:
            cout << "else\n";
            return; // OR break;
    }
}

// A-E-I-O-U-a-e-i-o-u IsVowel
// bool isVowel(char vowel) { return vowel == 'a' | vowel == 'A';} // injuri kheyli bade
bool isVowel(char vowel) {
    switch(vowel)
    {
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            return true;
        default:
            return false;
    }
}

int main() {

    // Mesal:
    int x;
    std::cin >> x;
    if(x == 1)
        ;
    else if(x == 2)
        ;
    else if(x == 3)
        ;
    else
        ;
    // Toye code bala 3 ya 4 bar Variable x Evaluated mishe
    // Ya'ni barresi mikone x == 1 | x == 2 | x == 3 | else 
    // Shayad 1000 halat vojud dashte bashe ke in aslan behine nist
    // Va khanayi kami miare payin

    // rah hal estefade az Switch dar injur mas'ale
    foo(5); // dar inja x faghat yek bar Evaluated mishe khasiyat switch
    // switch(integral | enumrated Type)
    // Pas toye switch float, double, string estefade koni Error

    // char, int, long, va ... integral ha ro mituni estefade koni
    // Chera C++ bar khalaf zaban haye dige inkaro karde chon
    // Behine tarin halatesh ine

    std::cout << std::boolalpha;
    std::cout << isVowel('a') << '\n';
    std::cout << isVowel('I') << '\n';
    std::cout << isVowel('z') << '\n';
    std::cout << isVowel('U') << '\n';
    std::cout << isVowel('F') << '\n';

    return 0;
}