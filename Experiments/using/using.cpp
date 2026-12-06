#include <iostream>

using Double = double;

using foo = int (*)(int, int);

int func(int a, int b) {
    return a + b;
}

int main() {

    Double d = 2.3; // Double = double
    std::cout << d << std::endl; // 2.3


    foo f = func; // foo = int (*)(int, int)
    std::cout << f(3, 7) << std::endl; // 10

    return 0;
}