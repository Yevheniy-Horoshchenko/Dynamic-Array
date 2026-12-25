#include "DynamicArray.h"

DynamicArray::DynamicArray() { }

void DynamicArray::push_back(int num) {
    if (size_ == capacity_) {
       relocateArray();
    }

    data_[size_] = num;

    ++size_;
}

void DynamicArray::pop_back() {
    if (size_ > 0) {
        --size_;
    }
}

void DynamicArray::insert(std::size_t index, int value) {
    if (index > size_) {
        return;
    }

    if (size_ == capacity_) {
       relocateArray();
    }

    for (std::size_t i = size_; i > index; i--) {
        data_[i] = data_[i - 1];
    }

    data_[index] = value;
    ++size_;
}

void DynamicArray::relocateArray() {
    std::size_t new_capacity = capacity_ == 0 ? 1 : 2 * capacity_;

    int* new_data = new int[new_capacity];

    for (std::size_t i = 0; i < size_; i++) {
        new_data[i] = data_[i];
    }

    delete[] data_;

    capacity_ = new_capacity;
    data_ = new_data;
}

void DynamicArray::print() {
    std::cout << '[';

    for (std::size_t i = 0; i < size_; i++) {
        std::cout << data_[i];
        if (i + 1 < size_) {
            std::cout << ", ";
        }
    }

    std::cout << "] " << " size: " << size_ << " cap: " << capacity_ << '\n';
}

int& DynamicArray::operator[](std::size_t index) {
    return data_[index];
}

DynamicArray& DynamicArray::operator=(const DynamicArray& other) {
    if (this == &other) {
        return *this;
    }

    size_ = other.size_;
    capacity_ = other.capacity_;

    int* new_data = new int[capacity_];

    for (std::size_t i = 0; i < size_; i++) {
        new_data[i] = other.data_[i];
    }

    delete[] data_;

    data_ = new_data;

    return *this;
}

void DynamicArray::erase(std::size_t index) {
    if (index >= size_) {
        throw std::out_of_range("Index out of range");

        return;
    }

    for (size_t i = index; i < size_ - 1; ++i) {
        data_[i] = data_[i + 1];
    }

    --size_;
}

DynamicArray::DynamicArray(const DynamicArray& original) {
    if (original.capacity_ > 0) {
        int* new_data = new int[original.capacity_];

        for (std::size_t i = 0; i < original.size_; i++) {
            new_data[i] = original.data_[i];
        }

        size_ = original.size_;
        capacity_ = original.capacity_;

        data_ = new_data;
    }
}

DynamicArray::DynamicArray(DynamicArray&& other) noexcept
    : data_(other.data_),
      size_(other.size_),
      capacity_(other.capacity_) {
    other.data_ = nullptr;
    other.size_ = 0;
    other.capacity_ = 0;
}

DynamicArray& DynamicArray::operator=(DynamicArray&& other) noexcept {
    if (this == &other) {
        return *this;
    }

    delete[] data_;

    data_ = other.data_;
    size_ = other.size_;
    capacity_ = other.capacity_;

    other.data_ = nullptr;
    other.size_ = 0;
    other.capacity_ = 0;

    return *this;
}

DynamicArray::~DynamicArray() {
    delete[] data_;
}