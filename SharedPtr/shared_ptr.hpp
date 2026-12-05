#pragma once

#include <utility>
#include <cstddef>

template <typename T>
class SharedPtr {
    private:
       T* _ptr = nullptr;
       size_t* count  = nullptr;

       void swap(SharedPtr& p) noexcept {
          std::swap(_ptr, p._ptr);
          std::swap(count, p.count);
       }

    public: 
       SharedPtr() = default;

       SharedPtr(T* ptr) : _ptr(ptr) {
         if(_ptr == nullptr) {
            return;
         }

         try {
            count = new size_t(1);
         } catch(...) {
            delete _ptr;
            throw;
         }
       }

       SharedPtr(const SharedPtr& p) noexcept : _ptr(p._ptr), count(p.count) {
         if(count != nullptr) {
            ++(*count);
         }
       }

       SharedPtr(SharedPtr&& p) noexcept : _ptr(std::exchange(p._ptr, nullptr)),
                                           count(std::exchange(p.count, nullptr)) {}

       SharedPtr& operator=(const SharedPtr& p) noexcept {
          SharedPtr copy(p);

          swap(copy);

          return *this;
       }

       SharedPtr& operator=(SharedPtr&& p) noexcept {
           SharedPtr moved(std::move(p));
           swap(moved);

           return *this;
       }

      ~SharedPtr() {
        if(count != nullptr && --(*count) == 0) {
           delete _ptr;
           delete count;
        }
      }

       T* get() const {
        return _ptr;
       }

       T& operator*() const noexcept {
         return *_ptr;
       }

       T* operator->() const noexcept {
         return _ptr;
       }

       explicit operator bool() const noexcept {
         return _ptr != nullptr;
       }

       size_t use_count() const {
         return count != nullptr ? *count : 0;
       }

       void reset() noexcept {
         SharedPtr empty;
         swap(empty);
       }

       void reset(T* ptr) {
         SharedPtr replacement(ptr);
         swap(replacement);
       }
};