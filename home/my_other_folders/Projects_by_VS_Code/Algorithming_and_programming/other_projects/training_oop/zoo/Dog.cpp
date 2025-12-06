#include "Animal.h"
#include "Dog.h"

Dog::Dog(std::string n):Animal(n){};

void Dog::makeSound(){
    std::cout << name << " say woof" << std::endl;
};