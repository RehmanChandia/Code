#include "Rectangle.h"
#include <iostream>
#include <cstdlib>
using namespace std;

Rectangle::Rectangle()
{
    width = 0;
    length = 0;
}

void Rectangle::setlength(double l)
{
    if(l >= 0)
        length = l;
    else {
        cout << "invalid length\n" << endl;
        exit(EXIT_FAILURE);
    }
}

void Rectangle::setwidth(double w)
{
    if(w >= 0)
        width = w;
    else {
        cout << "invalid width\n" << endl;
        exit(EXIT_FAILURE);
    }
}
double Rectangle::getlength() const
{
    return length;
}

double Rectangle::getwidth() const
{
    return width;
}

double Rectangle::getArea() const
{
    return length * width;
}