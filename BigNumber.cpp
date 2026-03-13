#include "BigNumber.h"
#include <iostream>
#include <cstdlib>

using namespace std;

bool BigNumber::setNumber(string value)
{
    for (char c : value)
    {
        if (!isdigit(c))
            return false;
    }

    number = value;
    return true;
}

bool BigNumber::Init(string value)
{
    return setNumber(value);
}

void BigNumber::Read()
{
    string value;

    do
    {
        cout << "number = ";
        cin >> value;

    } while (!Init(value));
}

void BigNumber::Display() const
{
    cout << "number = " << number << endl;
}

int BigNumber::compare(const BigNumber& b) const
{
    if (number.length() > b.number.length()) return 1;
    if (number.length() < b.number.length()) return -1;

    if (number > b.number) return 1;
    if (number < b.number) return -1;

    return 0;
}

BigNumber BigNumber::add(const BigNumber& b) const
{
    string a = number;
    string c = b.number;

    if (a.length() < c.length())
        swap(a, c);

    int carry = 0;
    string result = "";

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

BigNumber BigNumber::sub(const BigNumber& b) const
{
    string a = number;
    string c = b.number;

    int borrow = 0;
    string result = "";

    int i = a.length() - 1;
    int j = c.length() - 1;

    while (i >= 0)
    {
        int diff = (a[i] - '0') - borrow;

        if (j >= 0)
            diff -= (c[j] - '0');

        if (diff < 0)
        {
            diff += 10;
            borrow = 1;
        }
        else
            borrow = 0;

        result = char(diff + '0') + result;

        i--;
        j--;
    }

    BigNumber r;
    r.Init(result);
    return r;
}

BigNumber BigNumber::mul(const BigNumber& b) const
{
    long long a = stoll(number);
    long long c = stoll(b.number);

    BigNumber r;
    r.Init(to_string(a * c));

    return r;
}

BigNumber BigNumber::div(const BigNumber& b) const
{
    long long a = stoll(number);
    long long c = stoll(b.number);

    BigNumber r;
    r.Init(to_string(a / c));

    return r;
}

BigNumber makeBigNumber(string number)
{
    BigNumber b;

    if (!b.Init(number))
    {
        cout << "Error: wrong number" << endl;
        exit(1);
    }

    return b;
}