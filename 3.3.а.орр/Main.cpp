#include <iostream>
#include "MoneyPublic.h"
#include "MoneyPrivate.h"

using namespace std;

#pragma pack(push, 1)
struct MoneyPacked { long n[9]; long m[6]; };
#pragma pack(pop)

int main() {
    cout << "Size (default): " << sizeof(Money) << " bytes" << endl;
    cout << "Size (packed): " << sizeof(MoneyPacked) << " bytes" << endl;
    cout << "---------------------------------------" << endl;
    MoneyPublic m1(0, 0, 0, 0, 0, 0, 0, 0, 25, 0, 0, 0, 0, 0, 50);
    MoneyPublic m2;
    cout << "m1 sum: " << m1 << endl;
    cout << "Enter m2 data (15 values):" << endl;
    cin >> m2;
    cout << "m1 + m2 = " << (m1 + m2) << " UAH" << endl;
    cout << "m1 * 2 = " << (m1 * 2.0) << " UAH" << endl;
    cout << "Prefix ++m1: " << ++m1 << endl;
    MoneyPrivate mp(0, 0, 0, 0, 0, 0, 0, 0, 100, 0, 0, 0, 0, 0, 0);
    cout << "Private money object: "; mp.Show();

    return 0;
}