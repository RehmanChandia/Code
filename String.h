#ifndef STRING_H
#define STRING_H

#include <iostream>
using namespace std;

class String {
private:
    char* str{};

public:
    String(const char*);
    String(const String&);
    ~String();

    String& operator=(const String&);
    bool operator<(const String&) const;

    void operator<<(ostream& out) const;
};

#endif