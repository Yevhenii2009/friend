#include <iostream>
#include "friend.h"

using namespace std;

int main()
{
    Sales_data first;
    Sales_data second;

    cout << "Enter first book\n";
    read(cin, first);

    cout << "\nEnter second book\n";
    read(cin, second);

    cout << "\nFirst book\n";
    print(cout, first);

    cout << "\nSecond book\n";
    print(cout, second);

    Sales_data total = add(first, second);

    cout << "\nCombined result\n";
    print(cout, total);

    return 0;
}