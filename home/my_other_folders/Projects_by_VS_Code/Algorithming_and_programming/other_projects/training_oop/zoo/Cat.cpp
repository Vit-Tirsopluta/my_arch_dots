#include "Cat.h"

Cat::Cat(std::string n):Animal(n){};

void Cat::makeSound(){
    std::cout << name << " say meow" << std::endl;
};