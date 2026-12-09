
#include "DArray.h"

// 1. Default Constructor
DArray::DArray() {
    arr = nullptr;
    size = 0;
    capacity = 0;
}

// 2. push_back()
void DArray::push_back(int value) {

    if (size == capacity) {

        capacity = (capacity == 0) ? 1 : capacity * 2;

        int* new_arr = new int[capacity];

        for (int i = 0; i < size; i++) {
            new_arr[i] = arr[i];
        }

        delete[] arr;

        arr = new_arr;
    }

    arr[size] = value;
    size++;
}

// 3. Assignment Operator
DArray& DArray::operator=(const DArray& other) {

    if (this != &other) {

        delete[] arr;

        size = other.size;
        capacity = other.capacity;

        arr = new int[capacity];

        for (int i = 0; i < size; i++) {
            arr[i] = other.arr[i];
        }
    }

    return *this;
}
int DArray::getsize() const {
    return size;
}

int DArray::getcapacity() const {
    return capacity;
}

int DArray::getelement(int index) const {
    if (index >= 0 && index < size) {
        return arr[index];
    }
// 4. Output Operator
ostream& operator<<(ostream& os, const DArray& obj) {

    for (int i = 0; i < obj.size; i++) {
        os << obj.getelement(i)<< " ";
    }

    return os;
}