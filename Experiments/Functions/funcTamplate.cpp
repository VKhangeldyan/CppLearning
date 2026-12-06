#include <iostream>

/*
int max(int a, int b) {
    return a > b ? a : b;
}

double max(double a, double b) {
    return a > b ? a : b;
}
*/

template<typename T>
T max(T a, T b) {
    return a > b ? a : b;
}

struct P {
    int x;
};

int main() {

    std::cout << max(10, 7) << std::endl; // 10
    std::cout << max(9.3, 56.9) << std::endl; // 56.9

    // max(2, 1.4); // wrong
    std::cout << max(static_cast<double>(8), 5.7) << std::endl; // 8

    std::cout << max<int>(3.2, 1) << std::endl; // 3

    P a{7};
    P b{2};

    // max(a, b); // wrong

    return 0;
}