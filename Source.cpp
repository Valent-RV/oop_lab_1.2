#include <iostream>
#include "BigNumber.h"

using namespace std;

int main()
{
    BigNumber a;
    BigNumber b;

    cout << "Enter first number\n";
    a.Read();

    cout << "Enter second number\n";
    b.Read();

    cout << "\nFirst number:\n";
    a.Display();

    cout << "\nSecond number:\n";
    b.Display();

    BigNumber sum = a.add(b);
    BigNumber sub = a.sub(b);
    BigNumber mul = a.mul(b);
    BigNumber div = a.div(b);

    cout << "\nAdd:\n";
    sum.Display();

    cout << "\nSub:\n";
    sub.Display();

    cout << "\nMul:\n";
    mul.Display();

    cout << "\nDiv:\n";
    div.Display();

    cout << "\nCompare result: " << a.compare(b) << endl;

    return 0;
}