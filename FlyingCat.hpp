#pragma once
#include "Bird.hpp"
#include "Cat.hpp"

class FlyingCat : public Bird, public Cat {
private:
    int magicPower;

public:
    FlyingCat(std::string name, int age, double weight,
              double wingSpan, int lives, int magicPower);

    void flyAndMeow();
};