#pragma once
#include <string>
using namespace std;

class BigNumber
{
private:
    string number;

public:

    string getNumber() const { return number; }

    bool setNumber(string value);

    bool Init(string number);

    void Read();

    void Display() const;

    BigNumber add(const BigNumber& b) const;
    BigNumber sub(const BigNumber& b) const;
    BigNumber mul(const BigNumber& b) const;
    BigNumber div(const BigNumber& b) const;

    int compare(const BigNumber& b) const;
};

BigNumber makeBigNumber(string number);