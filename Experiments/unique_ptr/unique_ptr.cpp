#include <iostream>
#include <memory>
#include <utility>

int main() {

    auto first = std::make_unique<int>(7); // create an int exclusive ownership

    int* ptr = first.get(); // get a non-owning pointer to the same int

    auto second = std::move(first); // transfer ownership to second, first becomes empty 

    *ptr = 50; // the int is still alive, so ptr remains valid

    std::cout << (first == nullptr) << '\n'; // 1
    std::cout << *second << '\n'; // 50

    int* ptr1 = second.release(); // give up ownership without deleting the int

    std::cout << (second == nullptr) << '\n'; // 1
    std::cout << *ptr1 << '\n';  // 50

    delete ptr1;  // delete the int, ptr now becomes dangling
    ptr1 = nullptr;

    return 0;
}