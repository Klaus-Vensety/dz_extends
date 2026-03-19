#include "Dog.hpp"
#include <iostream>

Dog::Dog(std::string name, int age, double weight, std::string breed)
    : Animal(name, age, weight), breed(breed) {}

void Dog::bark() {
    std::cout << name << " says: Woof!\n";
}