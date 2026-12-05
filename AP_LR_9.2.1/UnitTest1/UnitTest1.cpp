// Алгоритмізація та програмування
// Лабораторна робота № 9.2.1 — Unit-тест
// Мамчур Богдан Тарасович ІК-12
// Варіант 9

#include "pch.h"
#include "CppUnitTest.h"
#include "../AP_LR_9.2.1/AP_LR_9.2.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace APLR921Tests
{
    TEST_CLASS(APLR921Tests)
    {
    public:
        TEST_METHOD(TestCalcW)
        {
            // контрольні значення аргументів для гілки Z > 5 (Z = 6):
            // x * y^3 = 2 * 2^3 = 16; x + z = 2 + 6 = 8; max^2(16, 8) = 256
            
            Assert::AreEqual(256.0, 1, 1e-5);
        }
    };
}