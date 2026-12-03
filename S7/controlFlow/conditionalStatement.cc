// Control Flow:
/*
    Conditional Statement --> if-else & swtich
    Jump
    Function Call
    Loop
    halts
    Exceptions --> Dar Season haye ba'adi

*/

#include <iostream>

int main() {

    /*
    if(true)
        if (true)
        ;
    else
        ;
    */
    // Warning: dangling else
    /*
    main.cc:19:5: warning: add explicit braces to avoid dangling else [-Wdangling-else]
        19  |     else
            |     ^
    1 warning generated.
    else bela taklife malum nist male kodum if hast
    rah hal estefade az brace or block
    */

    if(true)
    {
        if(true)
        {
            ; // Null statement
        }
    }
    else
    {
        ; // Null statement
    }

    int x = 0;
    if(x = 0)
    {
        std::cout << "Ejra nemishe\n";
    }
    else
    {
        std::cout << "Ejra mishe\n";
    }
    /*
    conditionalStatement.cc:46:10: 
    warning: 
    using the result of an assignment as a condition 
    without parentheses [-Wparentheses]
        46 |     if(x = 0)
    */
    // Chera else ejra mishe chon ma nagoftim x == 0 bod ejra kon
    // Goftim 0 ro beriz ya Assignment kon be x va x shode 0 miduni
    // 0 hamun false hast pas else ejra mishe
    return 0;
}