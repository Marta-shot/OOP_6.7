
#include "CppUnitTest.h"
#include "../OOP_6.7/OOP_6.7.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestOOP67
{
	TEST_CLASS(UnitTestOOP67)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int input[] = { -15, 10, 0, 42, -3 }; 
			int output[5] = { 0, 0, 0, 0, 0 };    
			IsPositive<int> pos_pred;             

			
			int* result_end = copy_if(input, input + 5, output, pos_pred);

			Assert::AreEqual(10, output[0]);
			Assert::AreEqual(42, output[1]);

			Assert::AreEqual(0, output[2]);
			Assert::AreEqual(0, output[3]);
			Assert::AreEqual(0, output[4]);

			ptrdiff_t copied_count = result_end - output;
			Assert::AreEqual((ptrdiff_t)2, copied_count);
		}
	};
}
