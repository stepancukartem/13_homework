#pragma once
#include "HomeAnimal.h"

class Parrot : public HomeAnimal
{
public:
    Parrot(string n, string c)
        : HomeAnimal(n, "Папуга", c) {
    }
};

