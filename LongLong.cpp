#include "LongLong.h"

LongLong::LongLong() : high(0), low(0) {}
LongLong::LongLong(long h, unsigned long l) { Init(h, l); }
LongLong::LongLong(const LongLong& other) : high(other.high), low(other.low) {}

long long LongLong::toValue() const {
    return ((long long)high << 32) | low;
}
void LongLong::fromValue(long long v) {
    high = (long)(v >> 32);
    low = (unsigned long)(v & 0xFFFFFFFF);
}

void LongLong::Init(long h, unsigned long l) { high = h; low = l; }
void LongLong::Read() {
    long long temp;
    cout << "¬ведiть 64-бiтне цiле число: ";
    cin >> temp;
    fromValue(temp);
}
void LongLong::Display() const { cout << toString() << endl; }

string LongLong::toString() const { return to_string(toValue()); }

void LongLong::setHigh(long h) { high = h; }
void LongLong::setLow(unsigned long l) { low = l; }
long LongLong::getHigh() const { return high; }
unsigned long LongLong::getLow() const { return low; }

LongLong& LongLong::operator=(const LongLong& other) {
    if (this != &other) { high = other.high; low = other.low; }
    return *this;
}

LongLong& LongLong::operator++() { fromValue(toValue() + 1); return *this; }
LongLong LongLong::operator++(int) { LongLong t(*this); ++(*this); return t; }
LongLong& LongLong::operator--() { fromValue(toValue() - 1); return *this; }
LongLong LongLong::operator--(int) { LongLong t(*this); --(*this); return t; }

#define IMPL_MATH(OP) \
LongLong operator OP(const LongLong& a, const LongLong& b) { \
    LongLong r; r.fromValue(a.toValue() OP b.toValue()); return r; \
}
IMPL_MATH(+) IMPL_MATH(-) IMPL_MATH(*) IMPL_MATH(/ ) IMPL_MATH(%)

#define IMPL_COMP(OP) \
bool operator OP(const LongLong& a, const LongLong& b) { return a.toValue() OP b.toValue(); }
IMPL_COMP(== ) IMPL_COMP(!= ) IMPL_COMP(> ) IMPL_COMP(< )

    ostream& operator<<(ostream& out, const LongLong& obj) { return out << obj.toString(); }
istream& operator>>(istream& in, LongLong& obj) {
    long long temp; in >> temp; obj.fromValue(temp); return in;
}

