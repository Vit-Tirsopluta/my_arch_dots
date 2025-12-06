#pragma once
#include "Animal.h"
#include <iostream>
#include <string>

class Dog:public Animal{
public:
    Dog(std::string n);
    void makeSound();
};