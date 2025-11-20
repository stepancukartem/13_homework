#pragma once
#include <iostream>
#include <string>
using namespace std;

class HomeAnimal
{
protected:
    string name;
    string type;
    string characteristic;

public:
    HomeAnimal(string n, string t, string c)
        : name(n), type(t), characteristic(c) {
    }

    void Show() const
    {
        cout << "Тип: " << type << endl;
        cout << "Ім'я: " << name << endl;
        cout << "Характеристика: " << characteristic << endl;
    }
};

