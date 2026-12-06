#include <iostream>

union A {
    int a;
    double b;
};

int main() {

    A num;

    num.a = 10;
    std::cout << num.a << std::endl; // 10

    num.b = 2.5;
    std::cout << num.b << std::endl; // 2.5

    // std::cout << num.a << std::endl; // UB. reading an inactive member

    return 0;
}