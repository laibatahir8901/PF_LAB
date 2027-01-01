// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 12 - Task 3: Run-Time Error and Logical Error

// Explanation:
// 1. Run-time error: the program compiles, but crashes while
//    running. Example: dividing an integer by zero. Below, the
//    divisor is checked first, so the crash is avoided.
// 2. Logical error: the program runs and gives an answer, but
//    the answer is wrong because the logic is wrong. Example:
//    average = total / 2 when there are actually 4 subjects.
//    The compiler cannot catch this; only testing can.

#include <iostream>
using namespace std;

int main()
{
    int totalMarks = 320;
    int subjects = 0;   // student has not entered subjects yet

    cout << "Run-time error example:" << endl;
    if (subjects == 0) {
        cout << "Cannot divide by zero. Please enter subjects first."
             << endl;
    } else {
        cout << "Average = " << totalMarks / subjects << endl;
    }

    cout << endl << "Logical error example:" << endl;
    int wrongAverage = totalMarks / 2;   // wrong: subjects are 4
    int rightAverage = totalMarks / 4;
    cout << "Wrong average (divided by 2): " << wrongAverage << endl;
    cout << "Right average (divided by 4): " << rightAverage << endl;
    cout << "Both run without crashing, but only one is correct."
         << endl;
    return 0;
}
