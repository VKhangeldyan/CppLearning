#include <cstring>
#include <algorithm>
#include <limits>
#include <stdexcept>
#include <utility>

#include "string.hpp"

namespace {
constexpr size_t maxCapacity = std::numeric_limits<size_t>::max() - 1;
}

void String::ensure_capacity(size_t requiredCapacity) {
    if (requiredCapacity <= _capacity) {
        return;
    }

    const size_t growth = _capacity == 0 ? 1 : _capacity;
    const size_t grownCapacity = _capacity + std::min(growth, maxCapacity - _capacity);
    const size_t newCapacity = std::max(requiredCapacity, grownCapacity);

    replace_heap(newCapacity);
}

bool String::is_sso() const noexcept {
    return _data == _small;
}

String::String() noexcept = default;

String::String(const char* text) : String() {
    if(text == nullptr) {
        return;
    }
    const size_t  length = std::strlen(text);
    ensure_capacity(length);
    std::memcpy(_data, text, length + 1);
    _size = length;
}

String::String(String&& str) noexcept : String() {
    *this = std::move(str);
}

String::~String() = default;

size_t String::size() const {
    return _size;
}

size_t String::capacity() const {
    return _capacity;
}

const char* String::data() const {
    return _data;
}

String::String(const String& str) : String() {
    if (str.is_sso()) {
        std::memcpy(_small, str._small, str._size + 1);
    } else if (str.shareable) {
        heap = str.heap;
        _data = heap.get();
        _capacity = str._capacity;
    } else {
        replace_heap(str._capacity);
        std::memcpy(_data, str._data, str._size + 1);
    }

    _size = str._size;
}

void String::reserve(size_t requestedCapacity) {
    if(requestedCapacity > maxCapacity) {
        throw std::length_error("String capacity is too large");
    }
    ensure_capacity(requestedCapacity);
}

void String::push_back(char ch) {
    if(_size == _capacity) {
        const size_t maxCapacity = std::numeric_limits<size_t>::max() - 1;  
    }
    ensure_capacity(_size + 1);

    _data[_size] = ch;
    ++_size;
    _data[_size] = '\0';
}

char& String::operator[](size_t index) {
    detach();
    if(heap) {
        shareable = false;
    }
    return _data[index];
}

const char& String::operator[](size_t index) const {
    return _data[index];
}

char& String::at(size_t index) {
    if(index >= size()) {
        throw std::out_of_range("String index out of ragne");
    }
    return (*this)[index];
}

const char& String::at(size_t index) const {
    if(index >= size()) {
        throw std::out_of_range("String index out of range");
    }
    return (*this)[index];
}

String& String::operator=(const String& str) {
    if(this == &str) {
        return *this;
    }

    String copy(str);

    return *this = std::move(copy);
}

String& String::operator=(String&& str) noexcept {
    if(this == &str) {
        return *this;
    }
    
    heap = std::move(str.heap);
    _size = str._size;
    _capacity = str._capacity;
    shareable = str.shareable;

    if (heap) {
        _data = heap.get();
    } else {
        _data = _small;
        std::memcpy(_small, str._small, _size + 1);
    }

    str._data = str._small;
    str._size = 0;
    str._capacity = smallCapacity;
    str._small[0] = '\0';
    str.shareable = true;

    return *this;
}

bool String::operator==(const String& str) const {
    if(size() != str.size()) {
        return false;
    }

    for(size_t i = 0; i < size(); i++) {
        if((*this)[i] != str[i]) {
            return false;
        }
    }
    return true;
}

String& String::operator+=(const String& str) {
    const size_t addedSize = str._size;

    if(addedSize > maxCapacity - _size) {
        throw std::length_error("String is too long");
    }

    const size_t newSize = _size + addedSize;
    ensure_capacity(newSize);

    std::memcpy(_data + _size, str._data, addedSize);
    _size = newSize;
    _data[_size] = '\0';

    return *this;
}

String String::operator+(const String& str) const {
    String result(*this);
    result += str;
    return result;
}

void String::replace_heap(size_t newCapacity) {
    std::shared_ptr<char[]> newHeap(new char[newCapacity + 1]);
    std::memcpy(newHeap.get(), _data, _size + 1);

    heap = std::move(newHeap);
    _data = heap.get();
    _capacity = newCapacity;
    shareable = true;
}

void String::detach() {
    if(heap.use_count() > 1) {
        replace_heap(_capacity);
    }
}

