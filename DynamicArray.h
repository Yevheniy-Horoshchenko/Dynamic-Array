#include <iostream>

class DynamicArray {
    int *data_ = nullptr;
    std::size_t size_ = 0;
    std::size_t capacity_ = 0;

    public:
        DynamicArray();
        std::size_t get_size() const;
        std::size_t get_capacity() const;
        void push_back(int value);
        void pop_back();
        void insert(std::size_t index, int value);
        void relocateArray();
        int& operator[](std::size_t index);
        DynamicArray& operator=(const DynamicArray& original);
        void print();
        void erase(std::size_t index);
        DynamicArray(const DynamicArray& original);
        DynamicArray(DynamicArray&& other) noexcept;
        DynamicArray& operator=(DynamicArray&& other) noexcept;
        ~DynamicArray();
};