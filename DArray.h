
#ifndef DARRAY_H
#define DARRAY_H

#include <iostream>
using namespace std;

template <class T>
class DArray
{
private:

    T* arr;          // Pointer to dynamically allocated array
    int size;        // Number of elements currently stored
    int capacity;    // Total allocated capacity

public:

    // Default constructor
    DArray()
    {
        arr = nullptr;
        size = 0;
        capacity = 0;
    }

    // Parameterized constructor
    // Creates an array with the requested capacity.
    DArray(int cap)
    {
        size = 0;
        capacity = cap;

        // Allocate memory only if capacity is positive.
        arr = (capacity > 0) ? new T[capacity] : nullptr;
    }

    // COPY CONSTRUCTOR
    // Creates a completely independent copy of another DArray.
    DArray(const DArray<T>& other)
    {
        // Copy the size and capacity of the source object.
        size = other.size;
        capacity = other.capacity;

        // Allocate separate memory for the new object.
        arr = (capacity > 0) ? new T[capacity] : nullptr;

        // Copy every existing element.
        for (int i = 0; i < size; i++)
        {
            arr[i] = other.arr[i];
        }
    }

    // ASSIGNMENT OPERATOR
    // Copies an existing object's contents into another object.
    DArray<T>& operator=(const DArray<T>& other)
    {
        // Check for self-assignment: a = a.
        if (this == &other)
        {
            return *this;
        }

        // Release the memory already owned by this object.
        delete[] arr;

        // Copy size and capacity.
        size = other.size;
        capacity = other.capacity;

        // Allocate independent memory.
        arr = (capacity > 0) ? new T[capacity] : nullptr;

        // Copy all elements from the source object.
        for (int i = 0; i < size; i++)
        {
            arr[i] = other.arr[i];
        }

        // Return the current object to support chained assignment.
        return *this;
    }

    // Insert a new element.
    void push_back(T value)
    {
        // Check whether the array is full.
        if (size == capacity)
        {
            // Double capacity, or allocate the first slot.
            int newCapacity = (capacity == 0) ? 1 : capacity * 2;

            // Allocate new memory.
            T* newArr = new T[newCapacity];

            // Copy existing elements.
            for (int i = 0; i < size; i++)
            {
                newArr[i] = arr[i];
            }

            // Release old memory.
            delete[] arr;

            // Update the pointer and capacity.
            arr = newArr;
            capacity = newCapacity;
        }

        // Insert the new value.
        arr[size] = value;

        // Increase the element count.
        size++;
    }

    // Return the current size.
    int getSize() const
    {
        return size;
    }

    // STREAM INSERTION OPERATOR
    // Allows: cout << object;
    friend ostream& operator<<(ostream& out, const DArray<T>& obj)
    {
        // Print every element of the array.
        for (int i = 0; i < obj.size; i++)
        {
            out << obj.arr[i] << " ";
        }

        // Return the output stream.
        return out;
    }

    // Destructor
    ~DArray()
    {
        // Release dynamically allocated memory.
        delete[] arr;
    }
};

#endif
