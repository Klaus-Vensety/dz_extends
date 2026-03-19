#include "Animal.hpp"
#include <iostream>

Animal::Animal(std::string name, int age, double weight)
    : name(name), age(age), weight(weight) {}

void Animal::eat() {
    std::cout << name << " is eating\n";
}

void Animal::sleep() {
    std::cout << name << " is sleeping\n";
}

void Animal::makeSound() {
    std::cout << name << " makes a sound\n";
}