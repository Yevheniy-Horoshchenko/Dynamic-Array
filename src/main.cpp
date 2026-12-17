#include <iostream>

class DynamicArray {
    int *data_ = nullptr;
    std::size_t size_ = 0;
    std::size_t capacity_ = 0;

    public:
        ~DynamicArray() {
            delete[] data_;
        }

        std::size_t get_size() const {
            return size_;
        }

        std::size_t get_capacity() const {
            return capacity_;
        }

        void push_back(int num) {
            if (size_ == capacity_) {
               relocateArray();
            }

            data_[size_] = num;

            ++size_;
        }

        void pop_back() {
            if (size_ > 0) {
                --size_;
            }
        }

        void insert(std::size_t index, int value) {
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

        void relocateArray() {
            std::size_t new_capacity = capacity_ == 0 ? 1 : 2 * capacity_;

            int* new_data = new int[new_capacity];

            for (std::size_t i = 0; i < size_; i++) {
                new_data[i] = data_[i];
            }

            delete[] data_;

            capacity_ = new_capacity;
            data_ = new_data;
        }

        void print() {
            std::cout << '[';

            for (std::size_t i = 0; i < size_; i++) {
                std::cout << data_[i];
                if (i + 1 < size_) {
                    std::cout << ", ";
                }
            }

            std::cout << "] " << "cap: " << capacity_ << " size: " << size_ << '\n';
        }

        int& operator[](std::size_t index) {
            return data_[index];
        }
};

int main()
{
    DynamicArray array;

    array.push_back(100);
    array.push_back(100);
    array.push_back(100);

    array.print();

    array.insert(1, 34);

    array.print();

    array.insert(2, 66);

    array.print();

    array.insert(3, 78);

    array.print();
    
    return 0;
}