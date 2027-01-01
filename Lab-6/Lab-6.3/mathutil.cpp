// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 6 - Task 4: Modular Program, Source File

#include "mathutil.h"

long long findFactorial(int number)
{
    long long product = 1;
    for (int factor = 2; factor <= number; factor++)
        product *= factor;
    return product;
}

long long findFibonacci(int term)
{
    if (term < 2)
        return term;
    return findFibonacci(term - 1) + findFibonacci(term - 2);
}
