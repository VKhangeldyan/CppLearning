// Intentional undefined behavior examples
#include <iostream>
#include <memory>

int main() {

    int* raw = new int(20);

    std::shared_ptr<int> first(raw);
    std::shared_ptr<int> second(raw);

    // each creates its own control block
    std::cout << first.use_count() << std::endl; // 1
    std::cout << second.use_count() << std::endl; // 1

    /*
    int* raw = new int(9);

    std::shared_ptr<int> first(raw);
    {
       std::shared_ptr<int> second(raw);
    } // The second counter becomes 0 and the object is deleted

    std::cout << *first << std::endl; // UB
    */

    /*
    int* ptr = nullptr;

    {
      auto first = std::make_shared<int>(15);
      ptr = first.get();
    } // after block ptr is dangling pointer

    std::cout << *ptr << std::endl; // UB 
    */

    return 0;
}