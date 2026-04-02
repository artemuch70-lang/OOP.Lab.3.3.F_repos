#pragma once
#include "LongLong.h"

class FractionClosed : private LongLong {
private:
    unsigned short frac;

public:
    FractionClosed(long h = 0, unsigned long l = 0, unsigned short f = 0);
    FractionClosed(const FractionClosed& other);

    using LongLong::toValue;

    double toDouble() const;
    void fromDouble(double v);

    string toString() const;

    friend FractionClosed operator+(const FractionClosed& a, const FractionClosed& b);
    friend ostream& operator<<(ostream& out, const FractionClosed& obj);
};
