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
                std::size_t new_capacity = capacity_ == 0 ? 1 : 2 * capacity_;

                int* new_data = new int[new_capacity];
                
                for (std::size_t i = 0; i < size_; i++) {
                    new_data[i] = data_[i];
                }

                delete[] data_;

                data_ = new_data;
                capacity_ = new_capacity;
            }

            data_[size_] = num;

            size_++;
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

    std::cout << array[0];

    array[0] = 33;

    std::cout << array[0];

    array.print();
    
    return 0;
}