#include <iostream>
#include <iomanip>
#include <windows.h>

#include "task1.h"

int main() {
    SetConsoleOutputCP(CP_UTF8);

    std::cout << std::fixed << std::setprecision(9);
    std::cout << std::left;
    std::cout << "\n=== С VOLATILE ===\n\n";
    std::cout << std::setw(20) << "Type" << std::setw(20) << "Size (bytes)" << std::setw(20) << "Time (s)" << '\n';
    std::cout << std::string(60, '-') << '\n';

    std::cout << std::setw(20) << "char" << std::setw(20) << sizeof(char) << std::setw(20) << getSignedCharTime_V().count() << '\n';
    std::cout << std::setw(20) << "short" << std::setw(20) << sizeof(short) << std::setw(20) << getSignedShortTime_V().count() << '\n';
    std::cout << std::setw(20) << "int" << std::setw(20) << sizeof(int) << std::setw(20) << getSignedIntTime_V().count() << '\n';
    std::cout << std::setw(20) << "unsigned char" << std::setw(20) << sizeof(unsigned char) << std::setw(20) << getUnSignedCharTime_V().count() << '\n';
    std::cout << std::setw(20) << "unsigned short" << std::setw(20) << sizeof(unsigned short) << std::setw(20) << getUnSignedShortTime_V().count() << '\n';
    std::cout << std::setw(20) << "unsigned int" << std::setw(20) << sizeof(unsigned int) << std::setw(20) << getUnSignedIntTime_V().count() << '\n';
    std::cout << std::setw(20) << "float" << std::setw(20) << sizeof(float) << std::setw(20) << getFloatTime_V().count() << '\n';
    std::cout << std::setw(20) << "double" << std::setw(20) << sizeof(double) << std::setw(20) << getDoubleTime_V().count() << '\n';

    std::cout << "\n=== БЕЗ VOLATILE ===\n\n";
    std::cout << std::setw(20) << "Type" << std::setw(20) << "Size (bytes)" << std::setw(20) << "Time (s)" << '\n';
    std::cout << std::string(60, '-') << '\n';

    std::cout << std::setw(20) << "char" << std::setw(20) << sizeof(char) << std::setw(20) << getSignedCharTime().count() << '\n';
    std::cout << std::setw(20) << "short" << std::setw(20) << sizeof(short) << std::setw(20) << getSignedShortTime().count() << '\n';
    std::cout << std::setw(20) << "int" << std::setw(20) << sizeof(int) << std::setw(20) << getSignedIntTime().count() << '\n';
    std::cout << std::setw(20) << "unsigned char" << std::setw(20) << sizeof(unsigned char) << std::setw(20) << getUnSignedCharTime().count() << '\n';
    std::cout << std::setw(20) << "unsigned short" << std::setw(20) << sizeof(unsigned short) << std::setw(20) << getUnSignedShortTime().count() << '\n';
    std::cout << std::setw(20) << "unsigned int" << std::setw(20) << sizeof(unsigned int) << std::setw(20) << getUnSignedIntTime().count() << '\n';
    std::cout << std::setw(20) << "float" << std::setw(20) << sizeof(float) << std::setw(20) << getFloatTime().count() << '\n';
    std::cout << std::setw(20) << "double" << std::setw(20) << sizeof(double) << std::setw(20) << getDoubleTime().count() << '\n';

    return 0;
}
