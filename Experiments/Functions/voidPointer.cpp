#include <iostream>

void foo() {
    std::cout << "hello" << std::endl;
}

int main() {

    int num = 10;

    void* x = &num;
    /*
    std::cout << *x << std::endl; // error
    x + 1; error
    std::cout << sizeof(void) << std::endl; // invalid in standard C++
    */

    int* p = static_cast<int*>(x);
    // int* p = x; compile error

    *p = 17;
    std::cout << *p << std::endl; // 17

    const int i = 12;

    const void* ptr = &i;

    const int* t = static_cast<const int*>(ptr);
    std::cout << *t << std::endl; // 12

    /*
      int val = 99;

      void* a = &val;

      double* b = static_cast<double*>(a);

      std::cout << *b << std::endl; // UB
    */

    // void* p1 = foo; // error. no implicit conversion to void

    void (*p1)() = foo;
    p1(); // hello

    return 0;
}