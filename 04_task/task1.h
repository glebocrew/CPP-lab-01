#pragma once

#include <cstdint>
#include <chrono>

inline double checkDivisionMaths_signed() {
    volatile int32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x /= 2;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkDivisionMaths_unsigned() {
    volatile uint32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x /= 2;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkDivisionLogic_signed() {
    volatile int32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x >>= 1;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkDivisionLogic_unsigned() {
    volatile uint32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x >>= 1;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkMultiMaths_signed() {
    volatile int32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x *= 2;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkMultiMaths_unsigned() {
    volatile uint32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x *= 2;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkMultiLogic_signed() {
    volatile int32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x <<= 1;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkMultiLogic_unsigned() {
    volatile uint32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x <<= 1;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkFullDivMaths_signed() {
    volatile int32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x = (x % 2) == 0;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkFullDivMaths_unsigned() {
    volatile uint32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x = (x % 2) == 0;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkFullDivLogic_signed() {
    volatile int32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x = (x & 1) == 0;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}

inline double checkFullDivLogic_unsigned() {
    volatile uint32_t x = 100000001;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        x = 100000001;
        x = (x & 1) == 0;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration<double, std::micro>(stop - start).count();

    return duration;
}
