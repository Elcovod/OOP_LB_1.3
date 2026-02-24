#include "pch.h"
#include "CppUnitTest.h"
#include "F:\Project\OOP_1.3\Money.h"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestMoney
{
    TEST_CLASS(UnitTestMoney)
    {
    public:

        // тест setB500: коректне значення повертає true
        TEST_METHOD(TestSetB500Valid)
        {
            Money m;
            bool result = m.setB500(3);
            Assert::IsTrue(result);
            Assert::AreEqual(3, m.getB500());
        }

        // тест setB500: від'ємне значення повертає false
        TEST_METHOD(TestSetB500Invalid)
        {
            Money m;
            bool result = m.setB500(-1);
            Assert::IsFalse(result);
            Assert::AreEqual(0, m.getB500());
        }

        // тест setC50: коректне значення повертає true
        TEST_METHOD(TestSetC50Valid)
        {
            Money m;
            bool result = m.setC50(5);
            Assert::IsTrue(result);
            Assert::AreEqual(5, m.getC50());
        }

        // тест setC50: від'ємне значення повертає false
        TEST_METHOD(TestSetC50Invalid)
        {
            Money m;
            bool result = m.setC50(-1);
            Assert::IsFalse(result);
            Assert::AreEqual(0, m.getC50());
        }

        // тест Init: коректна ініціалізація повертає true
        TEST_METHOD(TestInitValid)
        {
            Money m;
            bool result = m.Init(1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            Assert::IsTrue(result);
            Assert::AreEqual(1, m.getB500());
            Assert::AreEqual(1, m.getB100());
        }

        // тест Init: від'ємне значення повертає false
        TEST_METHOD(TestInitInvalid)
        {
            Money m;
            bool result = m.Init(-1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            Assert::IsFalse(result);
        }

        // тест add: 500 грн + 100 грн = 600 грн
        TEST_METHOD(TestAdd)
        {
            Money m1, m2;
            m1.Init(1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 500 грн
            m2.Init(0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 100 грн
            Money m3 = m1.add(m2);
            Assert::AreEqual(1, m3.getB500());
            Assert::AreEqual(1, m3.getB100());
        }

        // тест sub: 600 грн - 100 грн = 500 грн
        TEST_METHOD(TestSub)
        {
            Money m1, m2;
            m1.Init(1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 600 грн
            m2.Init(0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 100 грн
            Money m3 = sub(m1, m2);
            Assert::AreEqual(1, m3.getB500());
            Assert::AreEqual(0, m3.getB100());
        }

        // тест sub: від'ємний результат замінюється на 0
        TEST_METHOD(TestSubNegative)
        {
            Money m1, m2;
            m1.Init(0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 100 грн
            m2.Init(1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 500 грн
            Money m3 = sub(m1, m2);
            Assert::AreEqual(0, m3.getB500());
            Assert::AreEqual(1, m3.getB100()); // 100 - 0 = 1, не від'ємне
        }

        // тест mul: 1 купюра 500 грн * 2 = 2 купюри 500 грн
        TEST_METHOD(TestMul)
        {
            Money m;
            m.Init(1, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0); // 600 грн
            Money result = Money::mul(m, 2.0);
            Assert::AreEqual(2, result.getB500());
            Assert::AreEqual(2, result.getB100());
        }
    };
}