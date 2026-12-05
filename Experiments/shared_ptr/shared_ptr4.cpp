#include <iostream>
#include <memory>

class Student {
   public:
      Student(int age, double grade) {
        std::cout << "Created: " << age << ", " << grade << std::endl;
      }

      ~Student() {
        std::cout << "Destroyed" << std::endl;
      }
};

int main() {

    // the managed Student object is immediately constructed
    auto student = std::make_shared<Student>(22, 19.5);

    return 0;
}