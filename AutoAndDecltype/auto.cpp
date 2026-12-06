#include <initializer_list>

int main() {

    auto num = 19; // auto = int
    auto val = 22.1;  // auto = double

    // num = 3.4; // converts 3.4 to int, so num becomes 3

    const int a = 5;

    auto c = a; // auto = int
    auto& b = a; // auto = const int



    int number = 12;
    const int* p = &number;

    auto first = p; // auto = const int*

    int* const q = &number;
    auto second = q; // auto = int*


    auto h = 1; // auto = int
    auto j{2}; // auto = int
    auto k = {2, 3}; // auto = std::initializer_list<int>

    return 0;
}