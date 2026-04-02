#pragma once
#include "Money.h"

class MoneyPublic : public Money {
public:
    using Money::Money;
    MoneyPublic& operator ++ ();    
    MoneyPublic operator ++ (int); 
    friend MoneyPublic operator + (const MoneyPublic& a, const MoneyPublic& b);
    friend MoneyPublic operator * (const MoneyPublic& a, double factor);
    MoneyPublic& operator = (const MoneyPublic& other);
};