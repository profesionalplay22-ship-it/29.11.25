#ifndef ARRAY_H
#define ARRAY_H

#include <iostream>

class Array {
private:
    int* arr;
    int size;

public:
    Array(int s = 0) : size(s) {
        arr = size > 0 ? new int[size] : nullptr;
    }

    Array(const Array& other) {
        size = other.size;
        arr = size > 0 ? new int[size] : nullptr;
        for (int i = 0; i < size; i++)
            arr[i] = other.arr[i];
    }

    Array& operator=(const Array& other) {
        if (this != &other) {
            delete[] arr;

            size = other.size;
            arr = size > 0 ? new int[size] : nullptr;
            for (int i = 0; i < size; i++)
                arr[i] = other.arr[i];
        }
        return *this;
    }

    int& operator[](int index) {
        return arr[index];
    }

    bool operator==(const Array& other) const {
        if (size != other.size) return false;
        for (int i = 0; i < size; i++)
            if (arr[i] != other.arr[i]) return false;
        return true;
    }

    bool operator!=(const Array& other) const {
        return !(*this == other);
    }

    friend std::istream& operator>>(std::istream& in, Array& a) {
        for (int i = 0; i < a.size; i++)
            in >> a.arr[i];
        return in;
    }

    friend std::ostream& operator<<(std::ostream& out, const Array& a) {
        for (int i = 0; i < a.size; i++)
            out << a.arr[i] << " ";
        return out;
    }

    ~Array() {
        delete[] arr;
    }
};

#endif
