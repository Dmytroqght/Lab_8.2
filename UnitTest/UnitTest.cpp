#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_8.2.cpp" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTestFirstWord
{
    TEST_CLASS(UnitTestFirstWord)
    {
    public:

        TEST_METHOD(TestWordAtBeginning)
        {
            string s = "apple banana orange";
            Assert::AreEqual(string("apple"), FirstWordWithA(s));
        }

        TEST_METHOD(TestWordInMiddle)
        {
            string s = "  banana   apricot  cherry";
            Assert::AreEqual(string("apricot"), FirstWordWithA(s));
        }

        TEST_METHOD(TestUppercaseA)
        {
            string s = "Everything is Awesome";
            Assert::AreEqual(string("Awesome"), FirstWordWithA(s));
        }

        TEST_METHOD(TestNoTargetWord)
        {
            string s = "hello world python cpp";
            Assert::AreEqual(string(""), FirstWordWithA(s));
        }

        TEST_METHOD(TestEmptyString)
        {
            string s = "";
            Assert::AreEqual(string(""), FirstWordWithA(s));
        }

        TEST_METHOD(TestOnlySpaces)
        {
            string s = "     ";
            Assert::AreEqual(string(""), FirstWordWithA(s));
        }
    };
}