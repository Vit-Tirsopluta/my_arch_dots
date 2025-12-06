#include "Animal.h"

Animal::Animal(std::string n){
    name = n;
}

void Animal::makeSound(){
    std::cout << name << " makes a sound!" << std::endl;
}