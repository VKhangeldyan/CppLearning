#include <iostream>

class AddAmount {
   private:
      int amount;

   public:
      AddAmount(int value) : amount(value) {}

      int operator()(int val) const {
        return amount + val;
      }
};

int main() {

    AddAmount obj(5);

    std::cout << obj(7) << std::endl; // 12

    ///////////////////////
    int amount = 1;

    auto add = [amount](int value) {
        // ++amount; // wrong
        return amount + value;
    };
    
    amount = 5;
    
    std::cout << add(9) << std::endl; // 10

    ///////////////////////
    auto add1 = [&amount](int val) {
        ++amount;
        return amount + val;
    };

    amount = 7;

    std::cout << add1(12) << std::endl; // 20
    std::cout << amount << std::endl; // 8

    return 0;
}