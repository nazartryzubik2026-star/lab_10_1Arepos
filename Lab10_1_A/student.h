#pragma once
#include <string>

enum Spec { KN, INF, ME, FI, TN };

enum Subject {
    SUBJ_PHYSICS = 0,
    SUBJ_MATH = 1,
    SUBJ_INFO = 2
};

struct Student {
    std::string prizv;
    int kurs;
    Spec spec;
    int physics;
    int math;
    int info;
};

std::string GetSpecName(Spec spec);
std::string GetSubjectName(Subject subj);

void Create(Student* p, const int N);
void Print(const Student* p, const int N);
double AvgStudentGrade(const Student& s);
int CountHighAvgStudents(const Student* p, const int N, const double threshold);
Subject BestAverageSubject(const Student* p, const int N, double& bestAvg);