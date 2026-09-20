#include <iostream>
#include <cstdint>

int main() {
    uint32_t overflowed_uint = UINT32_MAX + 2;
    int32_t overflowed_int = INT32_MAX + 2;

    std::cout << overflowed_uint << "\n";
    std::cout << overflowed_int << "\n";

    return 0;
}