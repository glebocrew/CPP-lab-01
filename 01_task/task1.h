#pragma once
#include <cstdint>
#include <bitset>

std::bitset<sizeof(int32_t) * 8> print_bits(int32_t a) {
    return std::bitset<sizeof(int32_t) * 8>(a);
}
