#include <iostream>
#include <task1.h>


int main() {
    const int32_t a = 42;
    const int32_t b = -17;


    std::cout << print_bits(a) << "\n";
    std::cout << print_bits(b) << "\n---\n";

    std::cout << (a & b) << "\n";
    std::cout << (a | b) << "\n";
    std::cout << (a ^ b) << "\n";
    std::cout << (~a) << "\n";
    std::cout << (a << 2) << "\n";
    std::cout << (a >> 2) << "\n";
    std::cout << (b << 2) << "\n";
    std::cout << (b >> 2) << "\n";

    return 0;
}