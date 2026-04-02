#pragma once
#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

using namespace std;

class Money {
protected:
    long n1, n2, n3, n4, n5, n6, n7, n8, n9;
    long m1, m2, m3, m4, m5, m6;
public:
    Money();
    Money(long _n1, long _n2, long _n3, long _n4, long _n5, long _n6, long _n7, long _n8, long _n9,
        long _m1, long _m2, long _m3, long _m4, long _m5, long _m6);

    bool Init(long _n1, long _n2, long _n3, long _n4, long _n5, long _n6, long _n7, long _n8, long _n9,
        long _m1, long _m2, long _m3, long _m4, long _m5, long _m6);
    void Read();
    void Display() const;
    string toString() const;
    long long toTotalKopecks() const;
    void fromTotalKopecks(long long total);
    friend ostream& operator << (ostream& out, const Money& money);
    friend istream& operator >> (istream& in, Money& money);
};