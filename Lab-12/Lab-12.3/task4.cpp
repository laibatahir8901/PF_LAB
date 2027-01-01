// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 12 - Task 4: Refactored Program, Tests Still Pass

// The marks program of Task 1 is split into small functions.
// The same checks are run again to show nothing broke.

#include <cassert>
#include <iostream>
using namespace std;

int totalOf(const int marks[], int count)
{
    int sum = 0;
    for (int i = 0; i < count; i++)
        sum += marks[i];
    return sum;
}

double averageOf(const int marks[], int count)
{
    return (double)totalOf(marks, count) / count;
}

int highestOf(const int marks[], int count)
{
    int best = marks[0];
    for (int i = 1; i < count; i++)
        if (marks[i] > best) best = marks[i];
    return best;
}

int lowestOf(const int marks[], int count)
{
    int smallest = marks[0];
    for (int i = 1; i < count; i++)
        if (marks[i] < smallest) smallest = marks[i];
    return smallest;
}

int passedCount(const int marks[], int count)
{
    int passed = 0;
    for (int i = 0; i < count; i++)
        if (marks[i] >= 40) passed++;
    return passed;
}

int main()
{
    int marks[] = {72, 85, 40, 91, 58, 33};
    int count = 6;

    cout << "Total   : " << totalOf(marks, count) << endl;
    cout << "Average : " << averageOf(marks, count) << endl;
    cout << "Highest : " << highestOf(marks, count) << endl;
    cout << "Lowest  : " << lowestOf(marks, count) << endl;
    cout << "Passed  : " << passedCount(marks, count) << endl;

    // Tests after refactoring
    assert(totalOf(marks, count) == 379);
    assert(highestOf(marks, count) == 91);
    assert(lowestOf(marks, count) == 33);
    assert(passedCount(marks, count) == 5);
    int single[] = {40};
    assert(passedCount(single, 1) == 1);
    assert(averageOf(single, 1) == 40.0);
    cout << endl << "All tests passed after refactoring." << endl;
    return 0;
}
