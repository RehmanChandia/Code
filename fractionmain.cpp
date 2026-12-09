#include "fraction.h"

// Default constructor
Fraction::Fraction()
{
    num = 0;
    den = 1;
}

// Parameterized constructor
Fraction::Fraction(int n, int d)
{
    num = n;
    den = d;

    if (den < 0)
    {
        num = -num;
        den = -den;
    }
}

// Copy constructor
Fraction::Fraction(const Fraction& f)
{
    num = f.num;
    den = f.den;
}

// Destructor
Fraction::~Fraction()
{
}

// Assignment operator =
Fraction& Fraction::operator=(const Fraction& f)
{
    num = f.num;
    den = f.den;

    return *this;
}

// Addition +
Fraction Fraction::operator+(const Fraction& f) const
{
    return Fraction(num * f.den + f.num * den,
                    den * f.den);
}

// Subtraction -
Fraction Fraction::operator-(const Fraction& f) const
{
    return Fraction(num * f.den - f.num * den,
                    den * f.den);
}

// Multiplication *
Fraction Fraction::operator*(const Fraction& f) const
{
    return Fraction(num * f.num, den * f.den);
}

// Division /
Fraction Fraction::operator/(const Fraction& f) const
{
    return Fraction(num * f.den, den * f.num);
}

// Unary minus
Fraction Fraction::operator-() const
{
    return Fraction(-num, den);
}

// Prefix increment ++x
Fraction& Fraction::operator++()
{
    num = num + den;
    return *this;
}

// Postfix increment x++
Fraction Fraction::operator++(int)
{
    Fraction temp(*this);
    num = num + den;
    return temp;
}

 // Comparison operators
bool Fraction::operator==(const Fraction& f) const
{
    return num * f.den == f.num * den;
}

bool Fraction::operator!=(const Fraction& f) const
{
    return !(*this == f);
}

bool Fraction::operator<(const Fraction& f) const
{
    return num * f.den < f.num * den;
}

bool Fraction::operator>(const Fraction& f) const
{
    return f < *this;
}

bool Fraction::operator<=(const Fraction& f) const
{
    return !(*this > f);
}

bool Fraction::operator>=(const Fraction& f) const
{
    return !(*this < f);
}

// Output operator <<
std::ostream& operator<<(std::ostream& out, const Fraction& f)
{
    out << f.num << "/" << f.den;
    return out;
}

// Input operator >>
std::istream& operator>>(std::istream& in, Fraction& f)
{
    int n, d;
    in >> n >> d;

    if (in && d != 0)
    {
        f.num = n;
        f.den = d;

        if (f.den < 0)
        {
            f.num = -f.num;
            f.den = -f.den;
        }
    }
    else if (in && d == 0)
    {
        in.setstate(std::ios::failbit);
    }

    return in;
}

// Function overloading: add two fractions
Fraction add(Fraction a, Fraction b)
{
    return a + b;
}

// Function overloading: add three fractions
Fraction add(Fraction a, Fraction b, Fraction c)
{
    return a + b + c;
}


// main :
#include <iostream>
#include "fraction.h"

using namespace std;