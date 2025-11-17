#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include <cstring>
#include "../Lab_08.1.char/Lab_08.1.char.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestCount_NoMatches)
        {
            Logger::WriteMessage("Тест Count: Немає збігів");
            Assert::AreEqual(0, Count("hello world"));
            Assert::AreEqual(0, Count("no no no"));
            Assert::AreEqual(0, Count("nano"));
        }

        TEST_METHOD(TestCount_OneMatch)
        {
            Logger::WriteMessage("Тест Count: Один збіг");
            Assert::AreEqual(1, Count("n1o"));
            Assert::AreEqual(1, Count("hello nXo world"));
        }


        
    };
}