#include <iostream>
#include "Dog.h"
#include "Cat.h"
#include "Parrot.h"
using namespace std;

int main()
{
    Dog d("Рекс", "Сторожовий, вірний");
    Cat c("Мурчик", "Лагідна, любить молоко");
    Parrot p("Кеша", "Розмовляючий, яскравий");

    cout << "=== Інформація про тварин ===\n\n";

    d.Show();
    cout << endl;

    c.Show();
    cout << endl;

    p.Show();
    cout << endl;

    return 0;
}
