#include "Cat.hpp"
#include <iostream>

Cat::Cat(std::string name, int age, double weight, int lives)
    : Animal(name, age, weight), lives(lives) {}

void Cat::meow() {
    std::cout << name << " says: Meow!\n";
}