#include "FlyingCat.hpp"
#include <iostream>



FlyingCat::FlyingCat(std::string name, int age, double weight,
                     double wingSpan, int lives, int magicPower)
    : Bird(name, age, weight, wingSpan),
      Cat(name, age, weight, lives),
      magicPower(magicPower) {}

void FlyingCat::flyAndMeow() {
    std::cout << "Flying cat with power " << magicPower << "!\n";

    Bird::eat();
    Cat::sleep();
}