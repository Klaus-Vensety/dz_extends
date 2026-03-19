#include "Dog.hpp"
#include "Cat.hpp"
#include "Bird.hpp"
#include "FlyingCat.hpp"

int main() {
    Dog dog("Rex", 5, 20.5, "Shepherd");
    Cat cat("Murka", 3, 4.2, 9);
    Bird bird("Kesha", 2, 1.1, 0.5);

    FlyingCat fc("SuperCat", 2, 3.5, 1.2, 9, 100);

    dog.eat();
    dog.bark();

    cat.sleep();
    cat.meow();

    bird.fly();

    fc.flyAndMeow();

    // неоднозначность
    fc.Bird::eat();
    fc.Cat::sleep();

    return 0;
}