#include <iostream>
#include <memory>
#include <utility>


int main() {

    std::unique_ptr<int> first = std::make_unique<int>(7);

    int* x = first.get(); 

    auto second = std::move(first);

    *x = 90; 

    std::cout << (first == nullptr) << std::endl;
    std::cout << *second << std::endl;

    return 0;
}