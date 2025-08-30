#pragma once
#include <iostream>

template <class T>
class Array
{
    T* arr;
    int size;
    int count;
    int grow;

public:
    Array(int size = 10, int grow = 5) : size(size), grow(grow), count(0)
    {
        arr = new T[size];
    }

    ~Array()
    {
        delete[] arr;
    }

    void getSize() const
    {
        std::cout << "size: " << size << std::endl;
    }

    void setSize(int newSize, int newGrow = 1)
    {
        T* arr1 = new T[newSize];
        int copyCount = (count < newSize) ? count : newSize;
        for (int i = 0; i < copyCount; i++)
            arr1[i] = arr[i];
        delete[] arr;
        arr = arr1;
        size = newSize;
        grow = newGrow;
        if (count > newSize) count = newSize;
    }

    void getUpperBound() const
    {
        std::cout << "upper bound: " << count - 1 << std::endl;
    }

    void isEmpty() const
    {
        if (count == 0)
            std::cout << "array is empty" << std::endl;
        else
            std::cout << "array is not empty" << std::endl;
    }

    void freeExtra()
    {
        if (size > count)
            setSize(count);
    }

    void removeAll()
    {
        count = 0;
    }

    void getAt(int index) const
    {
        if (index >= 0 && index < count)
            std::cout << "element at index " << index << ": " << arr[index] << std::endl;
    }

    void setAt(int index, T value)
    {
        if (index >= 0 && index < count)
            arr[index] = value;
    }

    T& operator[](int index)
    {
        return arr[index];
    }

    void add(T value)
    {
        if (count >= size)
            setSize(size + grow, grow);
        arr[count] = value;
        count++;
    }

    void Append(const Array& other)
    {
        for (int i = 0; i < other.count; i++)
            add(other.arr[i]);
    }

    T* getData() const
    {
        return arr;
    }

    void InsertAt(T value, int index)
    {
        if (index >= 0 && index <= count)
        {
            if (count >= size)
                setSize(size + grow, grow);
            for (int i = count; i > index; i--)
                arr[i] = arr[i - 1];
            arr[index] = value;
            count++;
        }
    }

    void removeAt(int delIndex, int n = 1)
    {
        if (delIndex >= 0 && delIndex < count)
        {
            for (int i = delIndex; i < count - n; i++)
                arr[i] = arr[i + n];
            count -= n;
        }
    }
};