#include "BigNumber.h"
#include <iostream>
using namespace std;

bool BigNumber::setValue(string v)
{
    for (char c : v)
        if (!isdigit(c))
            return false;

    value = v;
    return true;
}

bool BigNumber::Init(string v)
{
    return setValue(v);
}

void BigNumber::Read()
{
    string v;
    cout << "Enter number: ";
    cin >> v;

    while (!Init(v))
    {
        cout << "Incorrect number. Try again: ";
        cin >> v;
    }
}

void BigNumber::Display() const
{
    cout << value << endl;
}

int BigNumber::Compare(const BigNumber& b) const
{
    if (value.length() > b.value.length()) return 1;
    if (value.length() < b.value.length()) return -1;

    if (value > b.value) return 1;
    if (value < b.value) return -1;

    return 0;
}

BigNumber BigNumber::Add(const BigNumber& b) const
{
    string a = value;
    string c = b.value;

    string result = "";
    int carry = 0;

    int i = a.length() - 1;
    int j = c.length() - 1;

    while (i >= 0 || j >= 0 || carry)
    {
        int sum = carry;

        if (i >= 0) sum += a[i--] - '0';
        if (j >= 0) sum += c[j--] - '0';

        result = char(sum % 10 + '0') + result;
        carry = sum / 10;
    }

    BigNumber r;
    r.Init(result);
    return r;
}

BigNumber makeBigNumber(string value)
{
    BigNumber b;

    if (!b.Init(value))
    {
        cout << "Incorrect value!" << endl;
        exit(1);
    }

    return b;
}