// 2 model dige namespace ham darim
// unamed namespace ya Anonymous namespace
// inline namespace

#include <iostream>

namespace {
    // Khasiyat in namespace Identifier hayi ke darunesh
    // Ta'rif mishan engar static hastand
    // Kharej az in file nemishe estefade kard
    // Mitunim chand ta variable function ta'rif konim hamashon
    // Yekja static dar nazar gerfte mishan
    void foo(int x) {
        std::cout << x << '\n';
        return;
    }
    int x = 50;
}

// Baraye Version bandi ina bedard mikhore
// Age faghat version::print() bezanam inline e ejra mishe
namespace Version {

    inline namespace VersionAsli 
    {
        void print(void) {
            std::cout << "VersionAsli\n";
        }
    }
    namespace V1
    {
        void print(void) {
        std::cout << "V1\n";
        }
    }
    namespace V2
    {
        void print(void) {
        std::cout << "V2\n";
        }
    }
}

int main() {

    // Anonymouse
    foo(x);

    // inline
    Version::print();
    Version::VersionAsli::print();
    Version::V1::print();
    Version::V2::print();


    return 0;
}