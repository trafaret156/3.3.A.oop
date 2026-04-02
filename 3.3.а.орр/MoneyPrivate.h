#pragma once
#include "MoneyPublic.h"

class MoneyPrivate : private MoneyPublic {
public:
    using MoneyPublic::MoneyPublic;
    void Show() const;
    MoneyPrivate& operator = (const MoneyPrivate& other);
};