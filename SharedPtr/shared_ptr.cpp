#pragma once

template <typename T>
class SharedPtr {
    public: 
       SharedPtr() = default;

       explicit SharedPtr(T* ptr) : _ptr(ptr) {}

       ~SharedPtr() {
        delete _ptr;
       }

       SharedPtr(const SharedPtr&) = delete;
       SharedPtr& operator=(const SharedPtr&) = delete;

       T* get() const {
        return _ptr;
       }

    private:
       T* _ptr = nullptr;
};