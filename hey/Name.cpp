
#include <iostream>
#include <cstring>
#include "hh.h"
using namespace std;

Name::Name(const char* f, char m, const char* l)
{
    firstName = new char[strlen(f) + 1];
    strcpy(firstName, f);

    middleName = m;

    lastName = new char[strlen(l) + 1];
    strcpy(lastName, l);
}

void Name::print()
{
    cout << firstName << " "
         << middleName << " "
         << lastName << endl;
}

Name::~Name()
{
    delete[] firstName;
    delete[] lastName;
    cout<<"Name destructor called."<<endl;
}

TitledName::TitledName(const char* t, const char* f,
                       char m, const char* l)
    : Name(f, m, l)
{
    title = new char[strlen(t) + 1];
    strcpy(title, t);
}

void TitledName::print()
{
    cout << title << " ";
    Name::print();
}

TitledName::~TitledName()
{
    delete[] title;
    cout<<"TitledName destructor called."<<endl;
}

FullName::FullName(const char* t, const char* f,
                   char m, const char* l, const char* s)
    : TitledName(t, f, m, l)
{
    status = new char[strlen(s) + 1];
    strcpy(status, s);
}

void FullName::print()
{
    TitledName::print();
    cout << status << endl;
}

FullName::~FullName()
{
    delete[] status;
    cout<<"FullName destructor called."<<endl;
}

