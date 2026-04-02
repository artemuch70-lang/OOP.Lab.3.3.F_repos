#pragma once
#include "LongLong.h"

// FractionOpen виступає як повноцінний Calculator
class FractionOpen : public LongLong {
private:
    unsigned short frac; // Дробова частина (від 0 до 9999, тобто 4 знаки)

public:
    FractionOpen();
    FractionOpen(long h, unsigned long l, unsigned short f);
    FractionOpen(const FractionOpen& other);

    double toDouble() const;
    void fromDouble(double v);

    void Init(long h, unsigned long l, unsigned short f);
    void Read();
    void Display() const;
    string toString() const override;

    void setFrac(unsigned short f);
    unsigned short getFrac() const;

    FractionOpen& operator=(const FractionOpen& other);

    friend FractionOpen operator+(const FractionOpen& a, const FractionOpen& b);
    friend FractionOpen operator-(const FractionOpen& a, const FractionOpen& b);
    friend FractionOpen operator*(const FractionOpen& a, const FractionOpen& b);

    friend ostream& operator<<(ostream& out, const FractionOpen& obj);
    friend istream& operator>>(istream& in, FractionOpen& obj);
};
