#include <iostream>
#include "car.h"
#include "rectangle.h"
#include "student.h"
#include <memory>

using namespace std;

int main()
{
    //car-olio muistiin
    Car car;
    car.setBrand("Toyota");
    car.setModel("Corolla");
    car.setYearModel(2018);
    car.printData();

    //rectangle-olio muistiin
    Rectangle* rect = new Rectangle;
    rect->setWidth(4.5);
    rect->setHeight(2.0);
    cout << "\nPinta-ala: " << rect->getArea() << endl;
    cout << "Ymparysmitta: " << rect->getCircum() << endl;
    delete rect;      // tuhotaan olio
    rect = nullptr;

    //student-olio smart pointerilla
    unique_ptr<Student> student = make_unique<Student>();
    student->setName("Matti Meikalainen");
    student->setStudentNumber(123456);
    student->setAverage(3.8);
    cout << "\nNimi: " << student->getName() << endl;
    cout << "Opiskelijanumero: " << student->getStudentNumber() << endl;
    cout << "Keskiarvo: " << student->getAverage() << endl;

    return 0;
}
