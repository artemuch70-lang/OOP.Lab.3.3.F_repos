#include "FractionClosed.h"
#include <cmath>
#include <iomanip>

FractionClosed::FractionClosed(long h, unsigned long l, unsigned short f) : LongLong(h, l), frac(f) {}
FractionClosed::FractionClosed(const FractionClosed& other) : LongLong(other), frac(other.frac) {}

double FractionClosed::toDouble() const {
    double sign = (toValue() < 0) ? -1.0 : 1.0;
    return toValue() + sign * (frac / 10000.0);
}
void FractionClosed::fromDouble(double v) {
    long long intPart = (long long)v;
    fromValue(intPart);
    frac = (unsigned short)(abs(v - intPart) * 10000);
}

string FractionClosed::toString() const {
    stringstream ss; ss << toValue() << "." << setfill('0') << setw(4) << frac; return ss.str();
}

FractionClosed operator+(const FractionClosed& a, const FractionClosed& b) {
    FractionClosed r; r.fromDouble(a.toDouble() + b.toDouble()); return r;
}

ostream& operator<<(ostream& out, const FractionClosed& obj) { return out << obj.toString(); }
