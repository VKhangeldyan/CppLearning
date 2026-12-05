#include <iostream>
#include <memory>
#include <utility>

int main() {

    std::shared_ptr<int> first = std::make_shared<int>(12);
    std::shared_ptr<int> second = first;

    std::cout << first.use_count() << std::endl; // 2
    std::cout << second.use_count() << std::endl; // 2

    auto third = std::move(second);

    std::cout << first.use_count() << std::endl; // 2
    std::cout << second.use_count() << std::endl; // 0
    std::cout << third.use_count() << std::endl; // 2

    *third = 77;

    std::cout << *first << std::endl; // 77

    first.reset();

    std::cout << first.use_count() <<std::endl; // 0
    std::cout << third.use_count() << std::endl; // 1


    return 0;
}