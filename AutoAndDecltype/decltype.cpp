#include <iostream>

int main() {

    int a = 10;
    const int b = 20;
    int& ref = a;

    decltype(b) c = 2; // decltype(b) = const int
    decltype(ref) d = a; // decltype(ref) = int&

    
    int num = 55;

    decltype(num) val = num; // decltype(num) = int
    decltype((num)) val1 = num; // decltype((num)) = int&
    

    int* p = nullptr;
    std::cout << sizeof(*p) << std::endl; // szieof(*p) = sizeof(int). *p is not evaluated

    decltype(*p) z = num; // decltype(*p) = int&


    int  foo();

    decltype(foo()) res = 0; // decltype(foo()) = int

    return 0;
}