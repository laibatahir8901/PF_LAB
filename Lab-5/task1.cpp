// Lab 5 - Task 1: isPrime, gcd and power with assert
#include <cassert>
#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i < n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int gcd(int a, int b) {
    int g = 1;
    for (int i = 1; i <= a && i <= b; i++) {
        if (a % i == 0 && b % i == 0) g = i;
    }
    return g;
}

int power(int base, int exp) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result = result * base;
    }
    return result;
}

int main() {
    assert(isPrime(7) == true);
    assert(isPrime(9) == false);
    assert(gcd(12, 18) == 6);
    assert(power(2, 5) == 32);
    cout << "All tests passed" << endl;
    cout << "gcd(12, 18) = " << gcd(12, 18) << endl;
    cout << "power(2, 5) = " << power(2, 5) << endl;
    return 0;
}
