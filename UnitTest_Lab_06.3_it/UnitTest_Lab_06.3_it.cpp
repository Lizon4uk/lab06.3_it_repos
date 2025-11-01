#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06.3_it/Lab_06.3_it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

template <typename T>
void InputTemp(T* a, int size,istream& in = cin) {
    for (int i = 0; i < size; i++) {
        in >> a[i];
    }
}
namespace UnitTestLab063it
{
	TEST_CLASS(UnitTestLab063it)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            const int SIZE = 3;
            int arr[SIZE];
            istringstream input("1 2 3");

            InputTemp(arr, SIZE, input);

            Assert::AreEqual(1, arr[0]);
            Assert::AreEqual(2, arr[1]);
            Assert::AreEqual(3, arr[2]);
        }

        TEST_METHOD(TestInputDouble)
        {
            const int SIZE = 3;
            double arr[SIZE];
            istringstream input("1.1 2.2 3.3");

            InputTemp(arr, SIZE, input);

            Assert::AreEqual(1.1, arr[0], 0.0001);
            Assert::AreEqual(2.2, arr[1], 0.0001);
            Assert::AreEqual(3.3, arr[2], 0.0001);
		}
	};
}