#include <iostream>
#include "animal.h"
#include "dog.h"

using namespace std;

int main()
{
    Animal* animal = new Animal;
    Animal* dog = new Dog;

    cout << endl;

    animal->callOut();
    dog->callOut();

    cout << endl;

    delete animal;
    delete dog;

    return 0;
}
