#include "pch.h"
#include "CppUnitTest.h"
#include "../№2.1/Number.h"
#include "../№2.1/Number.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest21
{
	TEST_CLASS(UnitTest21)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Number n1(10.5, 5.5);
			Assert::AreEqual(10.5, n1.getFirst());
			Assert::AreEqual(5.5, n1.getSecond());

			// Перевірка валідації: second не може бути від'ємним
			Number n2;
			bool result = n2.Init(1.0, -5.0);
			Assert::IsFalse(result);
		}
	};
}
