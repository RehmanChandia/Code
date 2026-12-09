#include <iostream>
#include "fraction.h"

using namespace std;

int main()
{
    Fraction f1(1, 2);
    Fraction f2(1, 3);

    cout << "f1 = " << f1 << endl;
    cout << "f2 = " << f2 << endl;

    cout << "Addition = " << f1 + f2 << endl;
    cout << "Subtraction = " << f1 - f2 << endl;
    cout << "Multiplication = " << f1 * f2 << endl;
    cout << "Division = " << f1 / f2 << endl;

    cout << "Negative f1 = " << -f1 << endl;

    cout << boolalpha;

    cout << "f1 == f2: " << (f1 == f2) << endl;
    cout << "f1 != f2: " << (f1 != f2) << endl;
    cout << "f1 < f2: " << (f1 < f2) << endl;
    cout << "f1 > f2: " << (f1 > f2) << endl;
    cout << "f1 <= f2: " << (f1 <= f2) << endl;
    cout << "f1 >= f2: " << (f1 >= f2) << endl;

    Fraction x(1, 2);

    cout << "Prefix ++x = " << ++x << endl;
    cout << "Postfix x++ = " << x++ << endl;
    cout << "After x++ = " << x << endl;

    Fraction f3 = f1;
    f3 = f2;

    Fraction whole = 5;

    cout << "Copied fraction = " << f3 << endl;
    cout << "Integer fraction = " << whole << endl;

    cout << "add two = " << add(f1, f2) << endl;
    cout << "add three = " << add(f1, f2, whole) << endl;

    Fraction input;

    cout << "Enter numerator and denominator: ";

    cin >> input;

    cout << "You entered: " << input << endl;

    return 0;
}