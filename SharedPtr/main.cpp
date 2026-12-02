#include <iostream>

#include "shared_ptr.hpp"

int main() {
    auto first = SharedPtr<int>(new int(7));
    auto second = first;
    std::cout << first.use_count() << '\n';

    first.reset();
    std::cout << second.use_count() << ' ' << *second << '\n';

    second.reset();
    std::cout << second.use_count() << ' ' << (second.get() == nullptr) << '\n';

    return 0;
}