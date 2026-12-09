#include <iostream>
#include "hh.h"
using namespace std;

int main()
{
    Name* nameArray[3];

    nameArray[0] = new Name("Certified", 'F', "Programmer");

    nameArray[1] = new TitledName("Mr.", "Certified", 'F', "Programmer");

    nameArray[2] = new FullName("Ms.", "Certified", 'F', "Programmer", "Failed");

    for (int i = 0; i < 3; ++i)
    {
        nameArray[i]->print();
    }

    for (int i = 0; i < 3; ++i)
    {
        delete nameArray[i];
    }

    return 0;
}