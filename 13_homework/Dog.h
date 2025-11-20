#pragma once
#include "HomeAnimal.h"

class Dog : public HomeAnimal
{
public:
    Dog(string n, string c)
        : HomeAnimal(n, "Собака", c) {
    }
};
