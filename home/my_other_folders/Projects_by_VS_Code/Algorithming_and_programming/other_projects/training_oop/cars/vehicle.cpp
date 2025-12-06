#include <iostream>
#include <string>

class Vehicle {
protected:
    std::string brand;
    int year;
public:
    Vehicle(const std::string& b, int y) {
        brand = b;
        year = y;
    }

    void PrintInfo() const {
        std::cout << "Brand: " << brand << std::endl;
        std::cout << "Year: " << year << std::endl;
    }
};

class Car : public Vehicle {
    float speed;
public:
    Car(const std::string& b, int y, float s) : Vehicle(b, y) {
        speed = s;
    }

    void PrintCarInfo() const {
        PrintInfo();
        std::cout << "Speed: " << speed << std::endl;
    }
};

int main() {
    Car Toyota("Toyota", 2020, 220);
    Toyota.PrintCarInfo();
    return 0;
}
