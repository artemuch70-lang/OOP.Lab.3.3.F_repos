#include "pch.h"
#include "CppUnitTest.h"
#include "../LongLong.h"
#include "../LongLong.cpp"
#include "../FractionOpen.h"
#include "../FractionOpen.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace LaboratoryTests
{
    TEST_CLASS(Lab33E_Tests)
    {
    public:
        TEST_METHOD(TestLongLongMath)
        {
            LongLong a; a.fromValue(10);
            LongLong b; b.fromValue(5);

            LongLong c = a + b;
            Assert::AreEqual(15LL, c.toValue());

            LongLong d = a / b;
            Assert::AreEqual(2LL, d.toValue());
        }

        TEST_METHOD(TestFractionOpenMath)
        {
            FractionOpen f1; f1.fromDouble(2.5000);
            FractionOpen f2; f2.fromDouble(1.2500);

            FractionOpen resAdd = f1 + f2;
            Assert::AreEqual(3.7500, resAdd.toDouble(), 0.0001);

            FractionOpen resSub = f1 - f2;
            Assert::AreEqual(1.2500, resSub.toDouble(), 0.0001);
        }

        TEST_METHOD(TestFractionOpenString)
        {
            FractionOpen f; f.fromDouble(5.0014);
            Assert::AreEqual(string("5.0014"), f.toString());
        }

        TEST_METHOD(TestIncrement)
        {
            LongLong a; a.fromValue(100);
            ++a;
            Assert::AreEqual(101LL, a.toValue());
        }
    };
}
