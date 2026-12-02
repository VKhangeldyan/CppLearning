#include <iostream>

#include "string.hpp"

int  main() {

   String word = "cat";
   word[0] = 'C';
   word.push_back('s');
   std::cout << word.data() << ' ' << word.at(1) << ' ' << word.size() << '\n';

   String joined = word + String("!");
   joined += "?";
   std::cout << joined.data() << ' ' << (joined == String("Cats!?")) << '\n'; 

   String a = "123456789012345";
   a.push_back('6');
   String b = a;
   b[0] = 'X';
   std::cout << a.data() << '\n' << b.data() << '\n';

    return 0;
}