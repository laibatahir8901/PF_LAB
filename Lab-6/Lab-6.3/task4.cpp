// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 6 - Task 4: Modular Program, Main File

// Build command:
// g++ -std=c++17 task4.cpp mathutil.cpp -o Lab6_Q4

#include <iostream>
#include "mathutil.h"
using namespace std;

int main()
{
    int chosen;
    cout << "Enter a small whole number: ";
    cin >> chosen;
    if (chosen < 0) {
        cout << "Negative numbers are not accepted here." << endl;
        return 0;
    }
    cout << "Factorial of " << chosen << " is "
         << findFactorial(chosen) << endl;
    cout << "Fibonacci term " << chosen << " is "
         << findFibonacci(chosen) << endl;
    return 0;
}
