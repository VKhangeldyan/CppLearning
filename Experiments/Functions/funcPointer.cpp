#include <iostream>

int calculate(int a, int b, int (*func)(int, int)) {
    return func(a, b);
}

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int divide(int a, int b) {
    return a / b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {

    std::cout << calculate(10, 7, add) << std::endl; // 17
    std::cout << calculate(10, 7, sub) << std::endl; // 3

    int (*foo)(int, int) = divide; // int (*foo)(int, int) = &devide;

    std::cout << foo(20, 4) << std::endl; // 5

    foo = multiply;

    std::cout << foo(7, 100) << std::endl; // 700

    /*
     int (*func)(int, double) = nullptr;

     func(11, 5.5); UB
    */

    return 0;
}