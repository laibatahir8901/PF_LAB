// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 6 - Task 3: Fibonacci Timing, Recursive vs Loop

#include <chrono>
#include <iomanip>
#include <iostream>
using namespace std;

long long fibByRecursion(int term)
{
    if (term < 2)
        return term;
    return fibByRecursion(term - 1) + fibByRecursion(term - 2);
}

long long fibByLoop(int term)
{
    long long previous = 0, current = 1;
    int counter = 1;
    while (counter < term) {
        long long nextValue = previous + current;
        previous = current;
        current = nextValue;
        counter++;
    }
    return term == 0 ? 0 : current;
}

int main()
{
    int testValues[] = {15, 20, 25, 30};
    cout << left << setw(8) << "n" << setw(16) << "Value"
         << setw(22) << "Recursive (us)" << "Loop (us)" << endl;

    for (int n : testValues) {
        auto t1 = chrono::steady_clock::now();
        long long valueA = fibByRecursion(n);
        auto t2 = chrono::steady_clock::now();
        long long valueB = fibByLoop(n);
        auto t3 = chrono::steady_clock::now();

        long long slowTime =
            chrono::duration_cast<chrono::microseconds>(t2 - t1).count();
        long long fastTime =
            chrono::duration_cast<chrono::microseconds>(t3 - t2).count();

        cout << left << setw(8) << n << setw(16) << valueA
             << setw(22) << slowTime << fastTime;
        if (valueA != valueB)
            cout << "   (values do not match!)";
        cout << endl;
    }
    cout << endl;
    cout << "Reason: the recursive version solves the same small"
         << endl << "terms again and again, so its work grows very"
         << endl << "fast. The loop keeps only two values and moves"
         << endl << "forward once, so it stays almost instant." << endl;
    return 0;
}
