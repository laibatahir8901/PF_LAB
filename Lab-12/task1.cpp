// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 12 - Task 1: Five Defects Found and Fixed

// Defect log (marks statistics program):
// 1. Line: total loop started at i = 1
//    Symptom: first student's marks were missing from total.
//    Fix: loop starts at i = 0.
// 2. Line: average = total / count using integer division
//    Symptom: average 72.5 was shown as 72.
//    Fix: total is converted to double before dividing.
// 3. Line: highest started from 0, lowest also started from 0
//    Symptom: lowest always stayed 0.
//    Fix: both start from the first mark.
// 4. Line: pass check used marks > 40
//    Symptom: a student with exactly 40 was shown as fail.
//    Fix: pass check is marks >= 40.
// 5. Line: array was read up to count (i <= count)
//    Symptom: one extra garbage value was read, program could crash.
//    Fix: loop condition is i < count.

#include <iostream>
using namespace std;

int main()
{
    int marks[] = {72, 85, 40, 91, 58, 33};
    int count = 6;

    int total = 0;
    int highest = marks[0];
    int lowest = marks[0];
    int passed = 0;

    for (int i = 0; i < count; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
        if (marks[i] >= 40) passed++;
    }

    double average = (double)total / count;
    cout << "Students : " << count << endl;
    cout << "Total    : " << total << endl;
    cout << "Average  : " << average << endl;
    cout << "Highest  : " << highest << endl;
    cout << "Lowest   : " << lowest << endl;
    cout << "Passed   : " << passed << endl;
    return 0;
}
