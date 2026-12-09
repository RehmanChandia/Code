#include "class.h"
#include <iostream>
using namespace std;

int main()
{
    C c("World", 'Hello', "Failed");

    c.print();

    return 0;
}