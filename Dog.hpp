#pragma once
#include "Animal.hpp"

class Dog : public Animal {
private:
    std::string breed;

public:
    Dog(std::string name, int age, double weight, std::string breed);

    void bark();
};