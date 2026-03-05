#include <iostream>
#include "BigNumber.h"

using namespace std;

int main()
{
    BigNumber a, b;

    cout << "First number:" << endl;
    a.Read();

    cout << "Second number:" << endl;
    b.Read();

    BigNumber sum = a.Add(b);

    cout << "Sum: ";
    sum.Display();

    return 0;
}