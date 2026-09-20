#include <iomanip>
#include <iostream>

int main() {
    const float x = 10.25;
    const float y = 7.1;

    std::cout << std::fixed << std::setprecision(12) << x + y << "\n---\n";

    float a, b, c;
    a = 1.0f;
    b = 0.00000005f;
    c = -1.0f;

    std::cout << (a + b) + c << "\n";
    std::cout << a + (b + c) << "\n";

    return 0;
}
