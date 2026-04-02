#include "pch.h"
#include "CppUnitTest.h"
#include "../3.3.а.орр/MoneyPublic.h"
#include "../3.3.а.орр/MoneyPublic.cpp"
#include "../3.3.а.орр/Money.h"
#include "../3.3.а.орр/Money.cpp"
#include "../3.3.а.орр/MoneyPrivate.h"
#include "../3.3.а.орр/MoneyPrivate.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestToTotalKopecks)
        {
            MoneyPublic m(0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0);

            long long expected = 150;
            long long actual = m.toTotalKopecks();

            Assert::AreEqual(expected, actual);
        }

        TEST_METHOD(TestAddition)
        {
            MoneyPublic m1(0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0); 
            MoneyPublic m2(0, 0, 0, 0, 0, 0, 0, 0, 2, 0, 0, 0, 0, 0, 0); 

            MoneyPublic sum = m1 + m2;

            Assert::AreEqual(300LL, sum.toTotalKopecks());
        }
    };
}