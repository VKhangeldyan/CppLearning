#include <iostream>
#include <memory>


int main() {

    std::shared_ptr<int> first = std::make_shared<int>(11);

    std::cout << first.use_count() << std::endl; // 1

    auto second = first;

    *second = 99;

    std::cout << *first << std::endl; // 99

    std::cout << first.use_count() << std::endl; // 2
    std::cout << second.use_count() << std::endl; // 2

    second.reset();

    std::cout << *first << std::endl; // 99
    std::cout << second.use_count() << std::endl; // 0
    std::cout << first.use_count() << std::endl; // 1


    return 0;
}