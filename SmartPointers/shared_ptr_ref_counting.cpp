#include <iostream>
#include <memory>

int main() {

    std::shared_ptr<int> first = std::make_shared<int>(50);
    std::shared_ptr<int> second = first;

    {
        auto third = second;
        std::cout << "Owners: " << third.use_count() << std::endl;
    }

    std::cout << "Owners after block: " << first.use_count() << std::endl;
    
    first.reset();

    std::cout << *second << std::endl;
    std::cout << "Owners after reset: " << second.use_count() << std::endl;

    return 0;
}