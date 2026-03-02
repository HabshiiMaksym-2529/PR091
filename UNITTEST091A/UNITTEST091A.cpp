#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr9.x\PR091\PR091A\PR091A\PR091A.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UNITTEST091A
{
    TEST_CLASS(Test_CountExcellentPerSubject)
    {
    public:
        TEST_METHOD(Counts_AreCorrect)
        {
            Student s[4];

            s[0].prizv = "Ivanov";  s[0].kurs = I;   s[0].spec = KN;
            s[0].fiz_otsin = 5; s[0].mat_otsin = 4; s[0].inf_otsin = 5;

            s[1].prizv = "Petrenko"; s[1].kurs = II; s[1].spec = FI;
            s[1].fiz_otsin = 3; s[1].mat_otsin = 5; s[1].inf_otsin = 5;

            s[2].prizv = "Shevchenko"; s[2].kurs = III; s[2].spec = ME;
            s[2].fiz_otsin = 5; s[2].mat_otsin = 5; s[2].inf_otsin = 4;

            s[3].prizv = "Bondar"; s[3].kurs = IV; s[3].spec = MF;
            s[3].fiz_otsin = 2; s[3].mat_otsin = 2; s[3].inf_otsin = 2;

            int kFiz = -1, kMat = -1, kInf = -1;

            CountExcellentPerSubject(s, 4, kFiz, kMat, kInf);

            Assert::AreEqual(2, kFiz);
            Assert::AreEqual(2, kMat);
            Assert::AreEqual(2, kInf);
        }
    };

    TEST_CLASS(Test_CountStudentsWith5PhysAndMath)
    {
    public:
        TEST_METHOD(Counts_StudentsWith5And5_AreCorrect)
        {
            Student s[5];

            s[0].prizv = "A"; s[0].kurs = I; s[0].spec = KN;
            s[0].fiz_otsin = 5; s[0].mat_otsin = 5; s[0].inf_otsin = 1;

            s[1].prizv = "B"; s[1].kurs = I; s[1].spec = KN;
            s[1].fiz_otsin = 4; s[1].mat_otsin = 5; s[1].inf_otsin = 5;

            s[2].prizv = "C"; s[2].kurs = I; s[2].spec = KN;
            s[2].fiz_otsin = 5; s[2].mat_otsin = 4; s[2].inf_otsin = 5;

            s[3].prizv = "D"; s[3].kurs = I; s[3].spec = KN;
            s[3].fiz_otsin = 5; s[3].mat_otsin = 5; s[3].inf_otsin = 5;

            s[4].prizv = "E"; s[4].kurs = I; s[4].spec = KN;
            s[4].fiz_otsin = 2; s[4].mat_otsin = 2; s[4].inf_otsin = 5;

            int k = CountStudentsWith5PhysAndMath(s, 5);

            Assert::AreEqual(2, k);
        }
    };
}