#pragma once
#include<chrono>

inline std::chrono::duration<double> getSignedCharTime_V() {
    volatile char x = 1;
    volatile char sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);

}

inline std::chrono::duration<double> getSignedShortTime_V() {
    volatile short x = 1;
    volatile short sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getSignedIntTime_V() {
    volatile int x = 1;
    volatile int sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getUnSignedCharTime_V() {
    volatile unsigned char x = 1;
    volatile unsigned char sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);

}

inline std::chrono::duration<double> getUnSignedShortTime_V() {
    volatile unsigned short x = 1;
    volatile unsigned short sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getUnSignedIntTime_V() {
    volatile unsigned int x = 1;
    volatile unsigned int sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getFloatTime_V() {
    volatile float x = 1.0;
    volatile float sum = 0.0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getDoubleTime_V() {
    volatile double x = 1.0;
    volatile double sum = 0.0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

/*
 *
 *
 *
 *
 */


inline std::chrono::duration<double> getSignedCharTime() {
    char x = 1;
    char sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);

}

inline std::chrono::duration<double> getSignedShortTime() {
    short x = 1;
    short sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getSignedIntTime() {
    int x = 1;
    int sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getUnSignedCharTime() {
    unsigned char x = 1;
    unsigned char sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);

}

inline std::chrono::duration<double> getUnSignedShortTime() {
    unsigned short x = 1;
    unsigned short sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getUnSignedIntTime() {
    unsigned int x = 1;
    unsigned int sum = 0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getFloatTime() {
    float x = 1.0;
    float sum = 0.0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}

inline std::chrono::duration<double> getDoubleTime() {
    double x = 1.0;
    double sum = 0.0;

    auto start = std::chrono::high_resolution_clock::now();

    for (int i = 0; i < 100000000; ++i) {
        sum += x;
    }

    auto stop = std::chrono::high_resolution_clock::now();
    return std::chrono::duration<double>(stop - start);
}