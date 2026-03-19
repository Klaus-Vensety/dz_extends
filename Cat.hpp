#pragma once
#include "Animal.hpp"

class Cat : public Animal {
private:
    int lives;

public:
    Cat(std::string name, int age, double weight, int lives);

    void meow();
};