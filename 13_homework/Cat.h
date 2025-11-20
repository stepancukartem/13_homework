#pragma once
#include "HomeAnimal.h"

class Cat : public HomeAnimal
{
public:
    Cat(string n, string c)
        : HomeAnimal(n, "Кішка", c) {
    }
};

