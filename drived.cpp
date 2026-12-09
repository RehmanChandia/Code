#include <iostream>
#include "drived.h"
using namespace std;
Base::Base(int a) {
    this->a = a;
    cout << "Base Constructor" << endl;
}
Derived1::Derived1(int a, int b):Base(a) {
    this->b = b;
    cout << "Derived1 Constructor" << endl;
}

Derived2::Derived2(int a, int b, int c):Derived1(a, b) 
{
    this->c = c;
    cout << "Derived2 Constructor" << endl;
}
void Derived2::print(){
    cout<<"Base value: "<<a<<endl;
    cout<<"Derived1 value: "<<b<<endl;
    cout<<"Decrived2 value: "<<c<<endl;
}