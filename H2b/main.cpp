#include <iostream>
#include <vector>
#include "car.h"

using namespace std;

int main()
{
    //vektori muistiin
    vector<Car> carList;

    //autot
    carList.push_back(Car("Toyota", "Yaris", 2026));
    carList.push_back(Car("Nissan", "Qashqai", 2020));
    carList.push_back(Car("Kia", "Ceed", 2010));

    cout << "Toinen auto:" << endl;
    carList[1].printData();

    //autot silmukalla
    cout << "\nKaikki autot:" << endl;
    for (int i = 0; i < carList.size(); i++) {
        carList[i].printData();
        cout << endl;
    }

    return 0;
}
