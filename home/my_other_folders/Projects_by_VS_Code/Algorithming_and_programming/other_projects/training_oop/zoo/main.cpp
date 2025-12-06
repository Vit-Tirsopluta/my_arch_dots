#include "Animal.h"
#include "Dog.h"
#include "Cat.h"

int main(){
    Animal My_tvarina("pupsik");
    Cat My_cat("Murchik");
    Dog My_dog("Tuzik");

    My_cat.makeSound();
    My_dog.makeSound();
    My_tvarina.makeSound();

    return 0;
}