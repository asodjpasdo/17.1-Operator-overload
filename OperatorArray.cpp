#include <iostream>

class Array {
private:
    int* data;
    int size;

public:
    Array() : data(nullptr), size(0) {}

    Array(int n) : size(n) {
        data = new int[size];
        for (int i = 0; i < size; i++)
            data[i] = 0;
    }

    Array(const Array& other) : size(other.size) {
        data = new int[size];
        for (int i = 0; i < size; i++)
            data[i] = other.data[i];
    }

    // =
    Array& operator=(const Array& other) {
        if (this != &other) {
            delete[] data;

            size = other.size;
            data = new int[size];
            for (int i = 0; i < size; i++)
                data[i] = other.data[i];
        }
        return *this;
    }

    ~Array() {
        delete[] data;
    }

    void resize(int newSize) {
        int* newData = new int[newSize];

        int minSize = (newSize < size) ? newSize : size;
        for (int i = 0; i < minSize; i++)
            newData[i] = data[i];

        for (int i = minSize; i < newSize; i++)
            newData[i] = 0;

        delete[] data;
        data = newData;
        size = newSize;
    }

    void input() {
        for (int i = 0; i < size; i++) {
            std::cout << "data[" << i << "] = ";
            std::cin >> data[i];
        }
    }

    void print() const {
        for (int i = 0; i < size; i++)
            std::cout << data[i] << " ";
        std::cout << std::endl;
    }

    void sort() {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - i - 1; j++) {
                if (data[j] > data[j + 1]) {
                    int temp = data[j];
                    data[j] = data[j + 1];
                    data[j + 1] = temp;
                }
            }
        }
    }

    int min() const {
        if (size == 0) return 0;
        int m = data[0];
        for (int i = 1; i < size; i++)
            if (data[i] < m) m = data[i];
        return m;
    }

    int max() const {
        if (size == 0) return 0;
        int m = data[0];
        for (int i = 1; i < size; i++)
            if (data[i] > m) m = data[i];
        return m;
    }

    //<<
    friend std::ostream& operator<<(std::ostream& os, const Array& arr) {
        for (int i = 0; i < arr.size; i++)
            os << arr.data[i] << " ";
        return os;
    }

    //>>
    friend std::istream& operator>>(std::istream& is, Array& arr) {
        for (int i = 0; i < arr.size; i++)
            is >> arr.data[i];
        return is;
    }
};