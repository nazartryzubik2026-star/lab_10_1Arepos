#include "student.h"
#include <iostream>
#include <iomanip>

using namespace std;

string GetSpecName(Spec spec) {
    switch (spec) {
    case KN:  return "Computer Science";
    case INF: return "Informatics";
    case ME:  return "Math and Economics";
    case FI:  return "Physics and CS";
    case TN:  return "Manual Training";
    default:  return "Unknown Specialty";
    }
}

string GetSubjectName(Subject subj) {
    switch (subj) {
    case SUBJ_PHYSICS: return "Physics";
    case SUBJ_MATH:    return "Mathematics";
    case SUBJ_INFO:    return "Computer Science";
    default:           return "Unknown Subject";
    }
}

void Create(Student* p, const int N) {
    int ispec;
    for (int i = 0; i < N; i++) {
        cout << "Student #" << i + 1 << ":" << endl;
        cin.get();
        cin.sync();
        cout << "  last name: ";
        getline(cin, p[i].prizv);

        cout << "  course: ";
        cin >> p[i].kurs;

        cout << "  specialty (0 - CS, 1 - INF, 2 - ME, 3 - FI, 4 - TN): ";
        cin >> ispec;
        p[i].spec = static_cast<Spec>(ispec);

        cout << "  physics grade: ";
        cin >> p[i].physics;

        cout << "  math grade: ";
        cin >> p[i].math;

        cout << "  computer science grade: ";
        cin >> p[i].info;

        cout << endl;
    }
}

void Print(const Student* p, const int N) {
    cout << "==============================================================================" << endl;
    cout << "|  #  |    Last Name    | Course |        Specialty        | Phy | Mat | CS  |" << endl;
    cout << "------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < N; i++) {
        cout << "| " << setw(3) << right << i + 1 << " "
            << "| " << setw(15) << left << p[i].prizv << " "
            << "| " << setw(6) << right << p[i].kurs << " "
            << "| " << setw(23) << left << GetSpecName(p[i].spec) << " "
            << "| " << setw(3) << right << p[i].physics << " "
            << "| " << setw(3) << right << p[i].math << " "
            << "| " << setw(3) << right << p[i].info << " |" << endl;
    }

    cout << "==============================================================================" << endl;
    cout << endl;
}

double AvgStudentGrade(const Student& s) {
    return (s.physics + s.math + s.info) / 3.0;
}

int CountHighAvgStudents(const Student* p, const int N, const double threshold) {
    if (p == nullptr || N <= 0) {
        return 0;
    }

    int count = 0;
    for (int i = 0; i < N; i++) {
        if (AvgStudentGrade(p[i]) > threshold) {
            count++;
        }
    }
    return count;
}

Subject BestAverageSubject(const Student* p, const int N, double& bestAvg) {
    if (p == nullptr || N <= 0) {
        bestAvg = 0.0;
        return SUBJ_PHYSICS;
    }

    int sumPhys = 0;
    int sumMath = 0;
    int sumInfo = 0;

    for (int i = 0; i < N; i++) {
        sumPhys += p[i].physics;
        sumMath += p[i].math;
        sumInfo += p[i].info;
    }

    double avgs[3] = {
        static_cast<double>(sumPhys) / N,
        static_cast<double>(sumMath) / N,
        static_cast<double>(sumInfo) / N
    };

    Subject bestSubj = SUBJ_PHYSICS;
    bestAvg = avgs[0];

    for (int i = 1; i < 3; i++) {
        if (avgs[i] > bestAvg) {
            bestAvg = avgs[i];
            bestSubj = static_cast<Subject>(i);
        }
    }

    return bestSubj;
}