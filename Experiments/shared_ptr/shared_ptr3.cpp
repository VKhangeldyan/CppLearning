#include <iostream>
#include <memory>

int main() {

    auto first = std::make_shared<int>(3); // Typically one allocation for both the int and its control block

    std::shared_ptr<int> second(new int(17)); // Typically two allocations: one for the int and one for its control block

    std::cout << first.use_count() << std::endl; // 1
    std::cout << second.use_count() << std::endl; // 1

    return 0;
}