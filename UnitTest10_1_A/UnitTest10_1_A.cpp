#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab10_1_A/student.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest10_1_A
{
    TEST_CLASS(UnitTest10_1_A)
    {
    public:

        TEST_METHOD(TestAvgStudentGrade)
        {
            Student s{ "Kovalenko", 1, KN, 5, 5, 4 };
            double expected = 14.0 / 3.0;
            double actual = AvgStudentGrade(s);

            Assert::AreEqual(expected, actual, 1e-6);
        }

        TEST_METHOD(TestCountHighAvgStudents)
        {
            const int N = 3;
            Student p[N] = {
                { "Ivanenko", 1, KN,  5, 5, 5 },
                { "Petrenko", 2, INF, 5, 4, 5 },
                { "Sydorenko", 1, ME, 4, 4, 4 }
            };

            int actual = CountHighAvgStudents(p, N, 4.5);
            Assert::AreEqual(2, actual);
        }

        TEST_METHOD(TestBestAverageSubject)
        {
            const int N = 3;
            Student p[N] = {
                { "Ivanenko", 1, KN,  3, 5, 4 },
                { "Petrenko", 2, INF, 4, 5, 3 },
                { "Sydorenko", 1, ME, 4, 5, 4 }
            };

            double bestAvg = 0.0;
            Subject bestSubj = BestAverageSubject(p, N, bestAvg);

            Assert::AreEqual(static_cast<int>(SUBJ_MATH), static_cast<int>(bestSubj));
            Assert::AreEqual(5.0, bestAvg, 1e-6);
        }
    };
}