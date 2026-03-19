#pragma once
#include <string>

class Animal {
protected:
    std::string name;
    int age;
    double weight;

public:
    Animal(std::string name, int age, double weight);

    void eat();
    void sleep();
    void makeSound();
};