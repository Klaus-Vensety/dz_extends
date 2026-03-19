#pragma once
#include "Animal.hpp"

class Bird : public Animal {
private:
    double wingSpan;

public:
    Bird(std::string name, int age, double weight, double wingSpan);

    void fly();
};