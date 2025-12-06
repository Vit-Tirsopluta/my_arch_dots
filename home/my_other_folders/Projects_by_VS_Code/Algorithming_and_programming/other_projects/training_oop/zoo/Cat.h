#pragma once
#include "Animal.h"
#include <iostream>
#include <string>

class Cat:public Animal{
public:
    Cat(std::string n);
    void makeSound();
};