#ifndef NAME_H
#define NAME_H

#include <iostream>
using namespace std;

class Name {
private:
    char* firstName;
    char middleInitial;
    char* lastName;

public:
    Name(const char*, char, const char*);
    Name(const Name&);
    ~Name();

    friend ostream& operator<<(ostream&, const Name&);
};

#endif