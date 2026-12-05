
// Unspecified order examples
// Requires C++17 or later

#include <iostream>

int foo() {
    std::cout << "Foo" << std::endl;
    return 10;
}

int func() {
    std::cout << "Func" << std::endl;
    return 12;
}

void print(int a, int b) {
    std::cout << a << ' ' << b << std::endl;
}

void f(int i, int j) {
    std::cout << i << ' ' << j << std::endl;
}

int main() {

    print(foo(), func());
    /* Func      Foo
       Foo   or  Func
       10 12     10 12
    */

    int i = 0;
    f(i++, i++); // 1 0 or 0 1
    std::cout << i << std::endl; // 2

    // int x = 0;
    // int n = x++ + x++;  UB

    return 0;
}