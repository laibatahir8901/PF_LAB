// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 12 - Task 2: Ten Test Cases for Grade Function

#include <cassert>
#include <iostream>
using namespace std;

// Grade points: 85+ = 4, 70+ = 3, 55+ = 2, 40+ = 1, below = 0.
// Marks outside 0-100 return -1.
int gradePoints(int marks)
{
    if (marks < 0 || marks > 100) return -1;
    if (marks >= 85) return 4;
    if (marks >= 70) return 3;
    if (marks >= 55) return 2;
    if (marks >= 40) return 1;
    return 0;
}

int main()
{
    struct TestCase { int marks; int expected; const char *kind; };
    TestCase tests[] = {
        {100, 4, "maximum value"},
        {85, 4, "lower boundary of A"},
        {84, 3, "just below A"},
        {70, 3, "lower boundary of B"},
        {69, 2, "just below B"},
        {55, 2, "lower boundary of C"},
        {54, 1, "just below C"},
        {40, 1, "pass boundary"},
        {39, 0, "just below pass"},
        {0, 0, "minimum value"},
        {-5, -1, "invalid negative"},
        {105, -1, "invalid above 100"},
    };

    int passedTests = 0;
    for (TestCase t : tests) {
        int result = gradePoints(t.marks);
        bool ok = (result == t.expected);
        cout << "marks=" << t.marks << " expected=" << t.expected
             << " got=" << result << "  " << (ok ? "PASS" : "FAIL")
             << "  (" << t.kind << ")" << endl;
        assert(ok);
        passedTests++;
    }
    cout << endl << passedTests << " test cases passed." << endl;
    return 0;
}
