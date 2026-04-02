#include "Money.h"

Money::Money() { Init(0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); }
Money::Money(long _n1, long _n2, long _n3, long _n4, long _n5, long _n6, long _n7, long _n8, long _n9,
    long _m1, long _m2, long _m3, long _m4, long _m5, long _m6) {
    Init(_n1, _n2, _n3, _n4, _n5, _n6, _n7, _n8, _n9, _m1, _m2, _m3, _m4, _m5, _m6);
}
bool Money::Init(long _n1, long _n2, long _n3, long _n4, long _n5, long _n6, long _n7, long _n8, long _n9,
    long _m1, long _m2, long _m3, long _m4, long _m5, long _m6) {
    n1 = _n1; n2 = _n2; n3 = _n3; n4 = _n4; n5 = _n5; n6 = _n6; n7 = _n7; n8 = _n8; n9 = _n9;
    m1 = _m1; m2 = _m2; m3 = _m3; m4 = _m4; m5 = _m5; m6 = _m6;
    return true;
}
long long Money::toTotalKopecks() const {
    return n1 * 50000LL + n2 * 20000LL + n3 * 10000LL + n4 * 5000LL + n5 * 2000LL + n6 * 1000LL + n7 * 500LL + n8 * 200LL + n9 * 100LL +
        m1 * 50LL + m2 * 25LL + m3 * 10LL + m4 * 5LL + m5 * 2LL + m6 * 1LL;
}
void Money::fromTotalKopecks(long long total) {
    n1 = total / 50000; total %= 50000; n2 = total / 20000; total %= 20000; n3 = total / 10000; total %= 10000;
    n4 = total / 5000; total %= 5000; n5 = total / 2000; total %= 2000; n6 = total / 1000; total %= 1000;
    n7 = total / 500; total %= 500; n8 = total / 200; total %= 200; n9 = total / 100; total %= 100;
    m1 = total / 50; total %= 50; m2 = total / 25; total %= 25; m3 = total / 10; total %= 10;
    m4 = total / 5; total %= 5; m5 = total / 2; total %= 2; m6 = total;
}
string Money::toString() const {
    long long total = toTotalKopecks();
    stringstream ss;
    ss << (total / 100) << "," << setfill('0') << setw(2) << (total % 100);
    return ss.str();
}
void Money::Read() {
    cin >> n1 >> n2 >> n3 >> n4 >> n5 >> n6 >> n7 >> n8 >> n9;
    cin >> m1 >> m2 >> m3 >> m4 >> m5 >> m6;
}
ostream& operator<<(ostream& out, const Money& money) { out << money.toString(); return out; }
istream& operator>>(istream& in, Money& money) { money.Read(); return in; }