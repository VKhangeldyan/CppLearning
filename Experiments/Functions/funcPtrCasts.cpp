#include <iostream>

void foo() {
    std::cout << "Hi" << std::endl;
}

int func(int a) {
    return a + 5;
} 

int main() {

    void (*p)() = foo;

    void* ptr = reinterpret_cast<void*>(p);
    // ptr(); wrong

    // void* pointer = static_cast<void*>(p); // wrong

    void (*p1)() = reinterpret_cast<void (*)()>(ptr);
    p1(); // Hi


    int (*f)(int) = func;

    double (*ff)(double) = reinterpret_cast<double (*)(double)>(f);
    ff(5.5); // UB

    return 0;
}