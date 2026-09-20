#include <iostream>
#include <iomanip>
#include <windows.h>

#include "task1.h"

int main() {
    SetConsoleOutputCP(CP_UTF8);
    auto signed_division_maths = checkDivisionMaths_signed();
    auto unsigned_division_maths = checkDivisionMaths_unsigned();
    auto signed_division_logic = checkDivisionLogic_signed();
    auto unsigned_division_logic = checkDivisionLogic_unsigned();
    auto signed_multi_maths = checkMultiMaths_signed();
    auto unsigned_multi_maths = checkMultiMaths_unsigned();
    auto signed_multi_logic = checkMultiLogic_signed();
    auto unsigned_multi_logic = checkMultiLogic_unsigned();
    auto signed_fulldiv_maths = checkFullDivMaths_signed();
    auto unsigned_fulldiv_maths = checkFullDivMaths_unsigned();
    auto signed_fulldiv_logic = checkFullDivLogic_signed();
    auto unsigned_fulldiv_logic = checkFullDivLogic_unsigned();

    std::cout << std::fixed << std::setprecision(1);
    std::cout << "Тип       Операция          Арифметика (мкс)   Битовая (мкс)\n";
    std::cout << "int32_t   Деление на 2      " << std::setw(10) << signed_division_maths << "         " << std::setw(10) <<  signed_division_logic << "\n";
    std::cout << "int32_t   Умножение на 2    " << std::setw(10) << signed_multi_maths << "         " << std::setw(10) <<  signed_multi_logic << "\n";
    std::cout << "int32_t   Чётность          " << std::setw(10) << signed_fulldiv_maths << "         " << std::setw(10) << signed_fulldiv_logic << "\n";
    std::cout << "----------------------------------------------------\n";
    std::cout << "uint32_t  Деление на 2      " << std::setw(10) << unsigned_division_maths << "         " << std::setw(10) << unsigned_division_logic << "\n";
    std::cout << "uint32_t  Умножение на 2    " << std::setw(10) << unsigned_multi_maths  << "         "<< std::setw(10) << unsigned_multi_logic << "\n";
    std::cout << "uint32_t  Чётность          " << std::setw(10) << unsigned_fulldiv_maths << "         " << std::setw(10) << unsigned_fulldiv_logic << "\n";

    return 0;
}
