#ifndef CLASSA1_H
#define CLASSA1_H

#include <string>
#include "classb.h"

using namespace std;

class ClassA1
{
private:
    ClassB objectB;
public:
    ClassA1(ClassB value);
    string getBinfo();
    void setBinfo(string value);
};

#endif // CLASSA1_H
