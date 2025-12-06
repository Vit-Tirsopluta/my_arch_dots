#pragma once
#include <iostream>
#include <string>

class Animal{
protected:
    std::string name;
public:
    Animal(std::string n);
    void makeSound();
};