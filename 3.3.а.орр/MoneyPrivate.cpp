#include "MoneyPrivate.h"

void MoneyPrivate::Show() const { cout << toString() << " UAH" << endl; }
MoneyPrivate& MoneyPrivate::operator=(const MoneyPrivate& other) {
    this->fromTotalKopecks(other.toTotalKopecks());
    return *this;
}