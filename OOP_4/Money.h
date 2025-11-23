#ifndef MONEY_H
#define MONEY_H

#include <string>
using namespace std;

class Money {
private:
    long hryvnia;
    unsigned char kopiyka;
    void normalize();

public:
    Money();
    Money(long h, unsigned char k);
    Money(double value);
    Money(const Money& m);

    void Init(long h, unsigned char k);
    void Read();
    void Display() const;
    string toString() const;

    double toDouble() const;

    Money operator+(const Money& m) const;
    Money operator-(const Money& m) const;
    Money operator*(double d) const;
    Money operator/(double d) const;

    bool operator<(const Money& m) const;
    bool operator>(const Money& m) const;
    bool operator==(const Money& m) const;
    bool operator!=(const Money& m) const;
};

#endif
