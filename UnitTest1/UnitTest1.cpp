#include "pch.h"
#include "CppUnitTest.h"
#include <iostream>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;



namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            int arr[] = { 1, 2, 3, 4, 5 };
            int size = sizeof(arr) / sizeof(arr[0]);

            string expected = "1 2 3 4 5 ";

            string result = "";
            for (int i = 0; i < size; i++) {
                result += to_string(arr[i]) + " ";
            }

            Assert::AreEqual(expected, result);
        }
    };
}
