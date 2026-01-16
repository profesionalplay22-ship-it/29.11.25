#ifndef STRING_H
#define STRING_H

#include <iostream>
#include <cstring>

class String {
private:
    char* data;
    int length;

public:
    String() : data(nullptr), length(0) {}

    String(const char* s) {
        length = strlen(s);
        data = new char[length + 1];
        strcpy(data, s);
    }

    String(const String& other) {
        length = other.length;
        data = new char[length + 1];
        strcpy(data, other.data);
    }

    String& operator=(const String& other) {
        if (this != &other) {
            delete[] data;
            length = other.length;
            data = new char[length + 1];
            strcpy(data, other.data);
        }
        return *this;
    }

    String operator+(const String& other) const {
        String result;
        result.length = length + other.length;
        result.data = new char[result.length + 1];
        strcpy(result.data, data);
        strcat(result.data, other.data);
        return result;
    }

    bool operator==(const String& other) const {
        return strcmp(data, other.data) == 0;
    }

    bool operator!=(const String& other) const {
        return !(*this == other);
    }

    friend std::istream& operator>>(std::istream& in, String& str) {
        char buffer[1000];
        in >> buffer;

        delete[] str.data;
        str.length = strlen(buffer);
        str.data = new char[str.length + 1];
        strcpy(str.data, buffer);

        return in;
    }

    friend std::ostream& operator<<(std::ostream& out, const String& str) {
        out << str.data;
        return out;
    }

    ~String() {
        delete[] data;
    }
};

#endif 
