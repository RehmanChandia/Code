#ifndef DRIVED_H
#define DRIVED_H
class Base {
protected:
    int a;

public:
    Base(int a);

};
class Derived1 : public Base {
protected:
    int b;

public:
    Derived1(int a, int b);
   
};
class Derived2 : public Derived1 {
private:
    int c;
public:
    Derived2(int a, int b, int c);
   void print();
};
#endif
