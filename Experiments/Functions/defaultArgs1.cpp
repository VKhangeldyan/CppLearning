#include <iostream>

int foo() {
    static int number = 0;
    return ++number;
}

void print(int value = foo()) {
    std::cout << value << std::endl;
}

int globVal = 23;

void show(int val = globVal) {
    std::cout << val << std::endl;
}

/*
Valid overload declarations, but func() would be ambiguous

void func();
void func(int a = 1);
*/

int main() {

    print(); // 1
    print(); // 2
    print(20); // 20
    print(); // 3

    show(); // 23
    globVal = 22;
    show(); // 22
    show(100); // 100

    // func(); ambiguous call
    // func(7);  7

    return 0;
}