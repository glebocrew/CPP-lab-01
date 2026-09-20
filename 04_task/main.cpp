#include <iostream>
#include <chrono>
#include <cstdint>
#include <windows.h>

#include "task1.h"

int main() {
    SetConsoleOutputCP(CP_UTF8);
    // std::cout << div1_duration.count();

    auto signed_division_maths = checkDivisionMaths_signed();
    auto unsigned_division_maths = checkDivisionMaths_unsigned();
    auto signed_division_logic = checkDivisionLogic_signed();
    auto unsigned_division_logic = checkDivisionLogic_unsigned();
    //**//

    auto signed_multi_maths = checkMultiMaths_signed();
    auto unsigned_multi_maths = checkMultiMaths_unsigned();
    auto signed_multi_logic = checkMultiLogic_signed();
    auto unsigned_multi_logic = checkMultiLogic_unsigned();
    //**//

    auto signed_fulldiv_maths = checkFullDivMaths_signed();
    auto unsigned_fulldiv_maths = checkFullDivMaths_unsigned();
    auto signed_fulldiv_logic = checkFullDivLogic_signed();
    auto unsigned_fulldiv_logic = checkFullDivLogic_unsigned();

    std::cout << "Тип       Операция        Арифметика         Битовая\n";
    std::cout << "int32_t   Деление на 2    " << signed_division_maths << "         " << signed_division_logic << "\n";
    std::cout << "int32_t   Умножение на 2  " << signed_multi_maths << "         " << signed_multi_logic << "\n";
    std::cout << "int32_t   Чётность        " << signed_fulldiv_maths <<"         "<< signed_fulldiv_logic << "\n";
    std::cout << "----------------------------------------------------\n";
    std::cout << "uint32_t  Деление на 2    " << unsigned_division_maths << "         " << unsigned_division_logic << "\n";
    std::cout << "uint32_t  Умножение на 2  " << unsigned_multi_maths << "         " << unsigned_multi_logic << "\n";
    std::cout << "uint32_t  Чётность        " << unsigned_fulldiv_maths << "         " << unsigned_fulldiv_logic << "\n";

    return 0;
}
