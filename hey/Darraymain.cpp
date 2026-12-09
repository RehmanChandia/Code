
#include <iostream>
#include "DArray.h"

using namespace std;

int main()
{
    // Create two DArray objects.
    // Both arrays will store integer values.
    DArray<int> darr1, darr2;


    // Insert 15 elements into darr1.
    // j starts at 0 and continues until 14.
    for (int j{}; j < 15; ++j)
    {
        // Multiply j by 2 and insert the result into darr1.
        darr1.push_back(j * 2);
    }


    // Display all elements of darr1.
    // This calls the overloaded ostream (<<) operator.
    cout << darr1 << endl;


    // Assignment operator.
    // Copy all elements of darr1 into the existing darr2 object.
    // A deep copy is performed by our overloaded operator=.
    darr2 = darr1;


    // Insert additional elements into darr2.
    // j starts at 15 and decreases until 0.
    for (int j{15}; j >= 0; --j)
    {
        // Multiply j by 3 and append the result to darr2.
        darr2.push_back(j * 3);
    }


    // Display all elements of darr2.
    // It contains the copied elements plus the newly inserted elements.
    cout << darr2 << endl;


    // Return 0 indicates successful program execution.
      // Create three DArray objects with different data types.
    DArray<int> numbers;
    DArray<float> prices;
    DArray<char> letters;


    // Insert integer values.
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);


    // Insert floating-point values.
    prices.push_back(10.5f);
    prices.push_back(20.75f);
    prices.push_back(30.25f);


    // Insert character values.
    letters.push_back('A');
    letters.push_back('B');
    letters.push_back('C');


    // Display integer array using overloaded ostream.
    cout << "Integer values: ";
    cout << numbers << endl;


    // Display float array using the same ostream operator.
    cout << "Float values: ";
    cout << prices << endl;


    // Display character array using the same ostream operator.
    cout << "Character values: ";
    cout << letters << endl;
    return 0;
}

