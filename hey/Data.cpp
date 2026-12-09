#include "String.h"

String::String(const char* s) {
    int len = 0;

    while (s[len] != '\0') {
        len++;
    }

    str = new char[len + 1];

    for (int i = 0; i <= len; i++) {
        str[i] = s[i];
    }
}

String::String(const String& obj) {
    int len = 0;

    while (obj.str[len] != '\0') {
        len++;
    }

    str = new char[len + 1];

    for (int i = 0; i <= len; i++) {
        str[i] = obj.str[i];
    }
}

String::~String() {
    delete[] str;
}

void String::operator<<(ostream& out) const {
    int i = 0;

    while (str[i] != '\0') {
        out << str[i];
        i++;
    }

}