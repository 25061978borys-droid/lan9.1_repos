#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest91
{
	TEST_CLASS(UnitTest91)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
#include "pch.h"
#include "CppUnitTest.h"

#include "../YourMainProject/var.h"
#include "../YourMainProject/dod.h"
#include "../YourMainProject/sum.h"

            using namespace Microsoft::VisualStudio::CppUnitTestFramework;
            using namespace nsVar;
            using namespace nsDod;
            using namespace nsSum;

            namespace UnitTestTaylorLog
            {
                TEST_CLASS(UnitTestTaylorLog)
                {
                public:

                    bool approx(double a, double b, double eps = 1e-10)
                    {
                        return std::fabs(a - b) < eps;
                    }

                    TEST_METHOD(Test_FirstTerm)
                    {
                        x = 2.0;
                        a = 2.0 * (x - 1) / (x + 1);  // a0

                        double expected = 2.0 * 1.0 / 3.0; // 2*(x-1)/(x+1)

                        Assert::IsTrue(
                            approx(a, expected),
                            L"Перший доданок a0 обчислено неправильно!"
                        );
                    }

                    TEST_METHOD(Test_Recurrence)
                    {
                        x = 2.0;

                        // a0
                        n = 0;
                        a = 2.0 * (x - 1) / (x + 1);
                        double a0 = a;

                        // a1
                        n = 1;
                        dod();  // рекурентний перехід

                        double r = pow((x - 1) / (x + 1), 2) * (1.0 / 3.0);
                        double expected = a0 * r;

                        Assert::IsTrue(
                            approx(a, expected),
                            L"Рекурентне співвідношення обчислюється неправильно!"
                        );
                    }

                    TEST_METHOD(Test_Sum_Ln2)
                    {
                        x = 2.0;
                        e = 1e-12;

                        sum();

                        double expected = log(2.0);

                        Assert::IsTrue(
                            approx(s, expected, 1e-10),
                            L"sum() не збігається до ln(2)"
                        );
                    }

                    TEST_METHOD(Test_MultipleValues)
                    {
                        double xs[] = { 0.5, 1.5, 3.0 };
                        e = 1e-12;

                        for (double v : xs) {
                            x = v;
                            sum();
                            double expected = log(v);

                            std::wstringstream msg;
                            msg << L"ln(" << v << L") обчислено неправильно!";

                            Assert::IsTrue(
                                approx(s, expected, 1e-10),
                                msg.str().c_str()
                            );
                        }
                    }
                };
            }

		}
	};
}
