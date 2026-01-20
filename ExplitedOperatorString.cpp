#include <cstring>

class String {
private:
    char* data;
    size_t size;
    static int counter;

public:
    String() : String(80) {}

    explicit String(size_t size) : size(size) {
        data = new char[size + 1];
        data[0] = '\0';
        counter++;
    }

    explicit String(const char* str) : String(strlen(str)) {
        std::strcpy(data, str);
    }

    String(const String& other) : size(other.size) {
        data = new char[size + 1];
        std::strcpy(data, other.data);
        counter++;
    }

    //=
    String& operator=(const String& other) {
        if (this != &other) {
            delete[] data;

            size = other.size;
            data = new char[size + 1];
            std::strcpy(data, other.data);
        }
        return *this;
    }

    ~String() {
        delete[] data;
        counter--;
    }

    void input() {
        std::cin.getline(data, size + 1);
    }

    void output() const {
        std::cout << data << std::endl;
    }

    size_t length() const {
        return std::strlen(data);
    }

    const char* c_str() const {
        return data;
    }

    static int getObjectCount() {
        return counter;
    }

    //<<
    friend std::ostream& operator<<(std::ostream& os, const String& str) {
        os << str.data;
        return os;
    }

    //>>
    friend std::istream& operator>>(std::istream& is, String& str) {
        is.getline(str.data, str.size + 1);
        return is;
    }
};

int String::counter = 0;
