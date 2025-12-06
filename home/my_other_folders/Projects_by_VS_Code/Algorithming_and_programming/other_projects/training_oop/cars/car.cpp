#include "car.h"
#include <iostream>
#include <string>

Car::Car(const std::string& b, const std::string& p, int y){
    SetBrand(b);
    SetPlate(p);
    SetYear(y);
};

void Car::SetBrand(const std::string& b){
    brand = b;
}

void Car::SetPlate(const std::string& p){
    plate = p;
}

void Car::SetYear(int y){
    if(y > 1886 && y < 2030){
        year = y;
    }
    else if(y < 1886){
        std::cout << "The car is too old\n";
    }
    else if(y>2030){
        std::cout << "The car doesn't exist\n";
    }
}

std::string Car::GetBrand() const{
    return brand;
};

std::string Car::GetPlate() const{
    return plate;
};

int Car::GetYear() const{
    return year;
};

void Car::PrintInfo() const{
    std::cout << "brand: " << brand << std::endl;
    std::cout << "plate: " << plate << std::endl;
    std::cout << "year: " << year << std::endl;
}