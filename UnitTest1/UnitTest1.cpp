#include "pch.h"
#include "CppUnitTest.h"

#include "C:/Users/Користува/OneDrive/Desktop/AP/9/lab_9.1/lab_9.1/term.h"
#include "C:/Users/Користува/OneDrive/Desktop/AP/9/lab_9.1/lab_9.1/series.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

TEST_CLASS(Lab91Tests)
{
public:
    TEST_METHOD(TestNextTerm)
    {
        Term::x = 2;
        Term::a = 4;
        Term::n = 2;

        Term::next();

        Assert::AreEqual(8.0, Term::a, 0.000001);
    }

    TEST_METHOD(TestSeriesSum)
    {
        Term::x = 1;
        Series::eps = 0.000001;

        Series::calculate();

        Assert::AreEqual(2.718281828, Series::sum, 0.000001);
        Assert::AreEqual(11, Series::count);
    }
};