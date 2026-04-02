#include "MoneyPublic.h"

MoneyPublic& MoneyPublic::operator=(const MoneyPublic& other) {
    if (this != &other) fromTotalKopecks(other.toTotalKopecks());
    return *this;
}
MoneyPublic& MoneyPublic::operator++() {
    fromTotalKopecks(toTotalKopecks() + 100);
    return *this;
}
MoneyPublic MoneyPublic::operator++(int) {
    MoneyPublic temp(*this);
    fromTotalKopecks(toTotalKopecks() + 100);
    return temp;
}
MoneyPublic operator + (const MoneyPublic& a, const MoneyPublic& b) {
    MoneyPublic res;
    res.fromTotalKopecks(a.toTotalKopecks() + b.toTotalKopecks());
    return res;
}
MoneyPublic operator * (const MoneyPublic& a, double factor) {
    MoneyPublic res;
    res.fromTotalKopecks(static_cast<long long>(a.toTotalKopecks() * factor));
    return res;
}