#include "pch.h"
#include "CppUnitTest.h"
#include "../lab5.5/lab5.5.cpp"

// Якщо функція знаходиться в іншому файлі, треба:
// #include "../ProjectName/FileName.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest5
{
	TEST_CLASS(UnitTest5)
	{
	public:

		TEST_METHOD(TestMethod1)
		{
			// 3^5 mod 7 = 243 mod 7 = 5
			int result = mod_pow(3, 5, 7);
			Assert::AreEqual(5, result);
		}

		TEST_METHOD(TestMethod2)
		{
			// 2^10 mod 1000 = 1024 mod 1000 = 24
			int result = mod_pow(2, 10, 1000);
			Assert::AreEqual(24, result);
		}

		TEST_METHOD(TestMethod3)
		{
			// 5^0 mod 13 = 1 mod 13 = 1
			int result = mod_pow(5, 0, 13);
			Assert::AreEqual(1, result);
		}

		TEST_METHOD(TestMethod4)
		{
			// 7^1 mod 3 = 7 mod 3 = 1
			int result = mod_pow(7, 1, 3);
			Assert::AreEqual(1, result);
		}

		TEST_METHOD(TestMethod5)
		{
			// 10^3 mod 6 = 1000 mod 6 = 4
			int result = mod_pow(10, 3, 6);
			Assert::AreEqual(4, result);
		}
	};
}
