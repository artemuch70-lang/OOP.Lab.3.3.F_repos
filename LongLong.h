#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class LongLong {
protected:
    long high;
    unsigned long low;

public:
    LongLong();
    LongLong(long h, unsigned long l);
    LongLong(const LongLong& other);
    virtual ~LongLong() {}

    long long toValue() const;
    void fromValue(long long v);

    void Init(long h, unsigned long l);
    void Read();
    void Display() const;
    virtual string toString() const;

    void setHigh(long h);
    void setLow(unsigned long l);
    long getHigh() const;
    unsigned long getLow() const;

    LongLong& operator++();
    LongLong operator++(int);
    LongLong& operator--();
    LongLong operator--(int);

    LongLong& operator=(const LongLong& other);

    friend LongLong operator+(const LongLong& a, const LongLong& b);
    friend LongLong operator-(const LongLong& a, const LongLong& b);
    friend LongLong operator*(const LongLong& a, const LongLong& b);
    friend LongLong operator/(const LongLong& a, const LongLong& b);
    friend LongLong operator%(const LongLong& a, const LongLong& b);

    friend bool operator==(const LongLong& a, const LongLong& b);
    friend bool operator!=(const LongLong& a, const LongLong& b);
    friend bool operator>(const LongLong& a, const LongLong& b);
    friend bool operator<(const LongLong& a, const LongLong& b);

    friend ostream& operator<<(ostream& out, const LongLong& obj);
    friend istream& operator>>(istream& in, LongLong& obj);
};

