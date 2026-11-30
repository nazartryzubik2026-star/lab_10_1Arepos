#include <iostream>
#include <iomanip>
#include "student.h"

using namespace std;

int main() {
    int N;
    cout << "Enter number of students: ";
    cin >> N;

    if (N <= 0) {
        cout << "Number of students must be greater than 0." << endl;
        return 1;
    }

    Student* p = new Student[N];

    Create(p, N);
    Print(p, N);

    const double threshold = 4.5;
    int highCount = CountHighAvgStudents(p, N, threshold);
    cout << "Number of students with average grade above "
        << fixed << setprecision(1) << threshold << ": " << highCount << endl;

    double bestAvg = 0.0;
    Subject bestSubj = BestAverageSubject(p, N, bestAvg);
    cout << "Subject with the highest average grade: " << GetSubjectName(bestSubj)
        << " (average: " << fixed << setprecision(2) << bestAvg << ")" << endl;

    delete[] p;
    return 0;
}