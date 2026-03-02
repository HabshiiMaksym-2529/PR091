#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr9.x\PR091\PR091B\PR091B\PR091B.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UNITTEST091B
{
	TEST_CLASS(UNITTEST091B)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            Student s[5];

            s[0].prizv = "Ivanov";  s[0].kurs = I;   s[0].spec = KN;
            s[0].fiz_otsin = 5; s[0].mat_otsin = 4; s[0].prog_otsin = 5;

            s[1].prizv = "Petrenko"; s[1].kurs = II; s[1].spec = FI;
            s[1].fiz_otsin = 3; s[1].mat_otsin = 5;

            s[2].prizv = "Shevchenko"; s[2].kurs = III; s[2].spec = In;
            s[2].fiz_otsin = 5; s[2].mat_otsin = 5; s[2].peda_otsin = 4;

            s[3].prizv = "Bondar"; s[3].kurs = IV; s[3].spec = MF;
            s[3].fiz_otsin = 2; s[3].mat_otsin = 2; s[3].chys_otsin = 2;

            s[3].prizv = "Bondar"; s[3].kurs = V; s[3].spec = KN;
            s[3].fiz_otsin = 2; s[3].mat_otsin = 2; s[3].prog_otsin = 5;

            int kFiz = -1, kMat = -1, kProg = -1, kChys = -1, kPeda = -1;

            CountExcellentPerSubject(s, 4, kFiz, kMat, kProg, kChys, kPeda);

            Assert::AreEqual(2, kFiz);
            Assert::AreEqual(2, kMat);
            Assert::AreEqual(2, kProg);
            Assert::AreEqual(0, kChys);
            Assert::AreEqual(0, kPeda);
		}
	};
}
