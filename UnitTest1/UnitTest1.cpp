#include "pch.h"
#include "CppUnitTest.h"
#include "../PKR_3.2.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(SortTests)
{
public:

	TEST_METHOD(TestSortedList)
	{
		Elem* first = nullptr;
		Elem* last = nullptr;

		enqueue(first, last, 10);
		enqueue(first, last, 20);
		enqueue(first, last, 30);

		bool result = isSorted(first);

		Assert::AreEqual(true, result);

		clear(first);
	}

	TEST_METHOD(TestUnsortedList)
	{
		Elem* first = nullptr;
		Elem* last = nullptr;

		enqueue(first, last, 50);
		enqueue(first, last, 10);

		bool result = isSorted(first);

		Assert::AreEqual(false, result);

		clear(first);
	}
};