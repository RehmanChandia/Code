#include <iostream>
using namespace std;
#include "String.h"
int main() {
    String str1{"Object"}, str2{"Oriented"}, str3{str1};

    str1 << cout;
    cout << '\t';
    str2 << cout;
    cout << '\t';
    str3 << cout;
    cout << endl;

    return 0;
}