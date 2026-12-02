#ifndef STRING_HPP
#define STRING_HPP

#include <cstddef>
#include <memory>

class String {
   public:
     String() noexcept;
     String(const String& str);
     String(String&& str) noexcept;
     String(const char* text);
     String& operator=(const String&);
     String& operator=(String&& str) noexcept;

     size_t size() const;
     size_t capacity() const;
     const char* data() const;
     void push_back(char ch);
     char& operator[](size_t index);
     const char& operator[](size_t index) const;
     bool operator==(const String& str) const;
     String& operator+=(const String& str);
     String operator+(const String& str) const;
     char& at(size_t index);
     const char& at(size_t index) const;
     void reserve(size_t requestedCapacity);

     ~String();

    
   private:
      static constexpr size_t smallCapacity = 15;
      size_t _size = 0;
      size_t _capacity = smallCapacity;
      char _small[smallCapacity + 1]{};
      char* _data = _small; 
      std::shared_ptr<char[]> heap;
      bool shareable = true; 

      void replace_heap(size_t newCapacity);
      void detach();
      
      bool is_sso() const noexcept;
      void ensure_capacity(size_t requiredCapacity);
};

#endif