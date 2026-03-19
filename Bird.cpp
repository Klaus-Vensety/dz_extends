#include "Bird.hpp"
#include <iostream>

Bird::Bird(std::string name, int age, double weight, double wingSpan)
    : Animal(name, age, weight), wingSpan(wingSpan) {}

void Bird::fly() {
    std::cout << name << " is flying\n";
}