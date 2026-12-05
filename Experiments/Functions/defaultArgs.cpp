#include <iostream>

void foo(int a, int b = 5, int c = 9) {
    std::cout << a << " " << b << " " << c << std::endl;
}

void func(int i, int j) {
    std::cout << i << ' ' << j << std::endl;
}

void func1(int i) {
    func(i, i);
}

/*
wrong declarations

void foo(int a = 15, int b);
void func(int i, int t = i);
*/

int main() {

    foo(7); // 7 5 9
    foo(10, 77, 24); // 10 77 24
    foo(1, 2, 3); // 1 2 3
    // foo(2, , 4);  wrong call

    func(88, 77); // 88 77
    func1(99); // 99 99

    return 0;
}