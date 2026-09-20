#include <iomanip>
#include <iostream>

int main() {
    std::cout << std::fixed << std::setprecision(12) << 10.25 + 7.1 << "\n---\n";

    float a, b, c;
    a = 1.0;
    b = 0.00000005;
    c = -1.0;

    std::cout << (a + b) + c << "\n";
    std::cout << a + (b + c) << "\n";

    return 0;
}