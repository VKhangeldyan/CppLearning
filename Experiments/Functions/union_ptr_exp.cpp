// Non-portable union type-punning experiment
// Reads inactive union members: undefined behavior in standard C++

#include <iostream>

void foo() {
    std::cout << "Hello" << std::endl;
}

union PointerStorage {
    void (*func)();
    void* data;
};

int main() {
    PointerStorage storage;
    storage.func = &foo;

    void* address = storage.data; // Non-portable union type-punning

    PointerStorage p;
    p.data = address;

    void (*functionPtr)() = p.func; // Again reads an inactive union member

    functionPtr();
}