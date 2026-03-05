#pragma once
#include <string>
using namespace std;

class BigNumber
{
private:
    string value;

public:
    string getValue() const { return value; }

    bool setValue(string v);

    bool Init(string v);

    void Read();
    void Display() const;

    BigNumber Add(const BigNumber& b) const;
    BigNumber Sub(const BigNumber& b) const;
    BigNumber Mul(const BigNumber& b) const;
    BigNumber Div(const BigNumber& b) const;

    int Compare(const BigNumber& b) const;
};

BigNumber makeBigNumber(string value);