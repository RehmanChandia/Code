// fraction.h
#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>

class Fraction
{
private:
    int num;
    int den;
public:
    Fraction();
    Fraction(int n, int d = 1);
    Fraction(const Fraction& f);
    ~Fraction();
    Fraction& operator=(const Fraction& f);
    Fraction operator+(const Fraction& f) const;
    Fraction operator-(const Fraction& f) const;
    Fraction operator*(const Fraction& f) const;
    Fraction operator/(const Fraction& f) const;
    Fraction operator-() const;
    Fraction& operator++();      
    Fraction operator++(int);    
    bool operator==(const Fraction& f) const;
    bool operator!=(const Fraction& f) const;
    bool operator<(const Fraction& f) const;
    bool operator>(const Fraction& f) const;
    bool operator<=(const Fraction& f) const;
    bool operator>=(const Fraction& f) const;
    friend std::istream& operator>>(std::istream& in, Fraction& f);
    friend std::ostream& operator<<(std::ostream& out, const Fraction& f);
};

Fraction add(Fraction a, Fraction b);
Fraction add(Fraction a, Fraction b, Fraction c);

#endif
