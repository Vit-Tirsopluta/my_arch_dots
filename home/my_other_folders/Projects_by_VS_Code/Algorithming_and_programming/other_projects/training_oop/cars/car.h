#pragma once 
#include <string>

class Car{
    std::string brand;
    std::string plate;
    int year;
public:
    Car(const std::string& brand, const std::string& plate, int year);

    void SetBrand(const std::string& b);
    void SetPlate(const std::string& p);
    void SetYear(int y);

    std::string GetBrand() const;
    std::string GetPlate() const;
    int GetYear() const;

    void PrintInfo() const;
};