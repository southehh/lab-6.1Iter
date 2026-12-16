#include "pch.h"
#include "CppUnitTest.h"
#include "../pr6.1/pr6.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			srand(time(NULL));
			const int n = 24;
			int a[n];
			const int min = -17;
			const int max = 53;

			generate(a,min,max,n);
			replaceNeg(a, n);
			Assert::AreEqual(countNeg(a, n), 0);

			for (int i = 0; i < n; i++) {
				if(a[i] <= 0) Assert::AreEqual(a[i]%3,0);
			}
		}
	};
}
