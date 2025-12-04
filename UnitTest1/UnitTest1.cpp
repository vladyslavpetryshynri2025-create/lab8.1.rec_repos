#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include <cstring>
#include "../pr8.1.rec/pr8.1.rec.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(TestCount_EdgeCases)
        {
            Logger::WriteMessage("Тест Count: Граничні випадки та підрахунок груп");

            const char* s1 = "";
            int count1 = (strlen(s1) < 3) ? 0 : Count(s1, 0);
            Assert::AreEqual(0, count1);

            const char* s2 = "xyz";
            int count2 = (strlen(s2) < 3) ? 0 : Count(s2, 0);
            Assert::AreEqual(0, count2);

            const char* s3 = "abc";
            int count3 = (strlen(s3) < 3) ? 0 : Count(s3, 0);
            Assert::AreEqual(1, count3);
        }

        TEST_METHOD(TestChange_OneChange)
        {
            Logger::WriteMessage("Тест Change: Заміна груп букв a,b,c");

            char originalStr[] = "11abc22";
            char* dest = new char[strlen(originalStr) + 1];

            Change(dest, originalStr, dest, 0);
            Assert::AreEqual("11**22", dest);

            delete[] dest;
        }

        TEST_METHOD(TestChange_MultipleChanges)
        {
            Logger::WriteMessage("Тест Change: Дві групи підряд");

            char originalStr[] = "aaabbb";
            char* dest = new char[strlen(originalStr) + 1];

            Change(dest, originalStr, dest, 0);

            Assert::AreEqual("****", dest);

            delete[] dest;
        }
    };
}