#include "FractionOpen.h"
#include <cmath>
#include <iomanip>

FractionOpen::FractionOpen() : LongLong(), frac(0) {}
FractionOpen::FractionOpen(long h, unsigned long l, unsigned short f) : LongLong(h, l) { setFrac(f); }
FractionOpen::FractionOpen(const FractionOpen& other) : LongLong(other), frac(other.frac) {}

double FractionOpen::toDouble() const {
    double sign = (toValue() < 0) ? -1.0 : 1.0;
    return toValue() + sign * (frac / 10000.0);
}

void FractionOpen::fromDouble(double v) {
    long long intPart = (long long)v;
    fromValue(intPart);
    frac = (unsigned short)(abs(v - intPart) * 10000);
}

void FractionOpen::Init(long h, unsigned long l, unsigned short f) {
    LongLong::Init(h, l); setFrac(f);
}

void FractionOpen::setFrac(unsigned short f) {
    if (f > 9999) frac = 9999; else frac = f;
}
unsigned short FractionOpen::getFrac() const { return frac; }

string FractionOpen::toString() const {
    stringstream ss;
    ss << toValue() << "." << setfill('0') << setw(4) << frac;
    return ss.str();
}

void FractionOpen::Read() {
    double temp; cout << "¬ведiть дрiб: "; cin >> temp; fromDouble(temp);
}
void FractionOpen::Display() const { cout << toString() << endl; }

FractionOpen& FractionOpen::operator=(const FractionOpen& other) {
    if (this != &other) { LongLong::operator=(other); frac = other.frac; }
    return *this;
}

#define IMPL_FRAC_MATH(OP) \
FractionOpen operator OP(const FractionOpen& a, const FractionOpen& b) { \
    FractionOpen r; r.fromDouble(a.toDouble() OP b.toDouble()); return r; \
}
IMPL_FRAC_MATH(+) IMPL_FRAC_MATH(-) IMPL_FRAC_MATH(*)

ostream& operator<<(ostream& out, const FractionOpen& obj) { return out << obj.toString(); }
istream& operator>>(istream& in, FractionOpen& obj) {
    double temp; in >> temp; obj.fromDouble(temp); return in;
}
