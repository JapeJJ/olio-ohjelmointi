#ifndef CLASSB_H
#define CLASSB_H

#include <string>

using namespace std;

class ClassB
{
public:
    string getInfo();
    void setInfo(string value);

private:
    string info;
};

#endif // CLASSB_H
