// Task 1: prime numbers between 1 and 200
#include <iostream>
using namespace std;

int main() {
    for (int n = 2; n <= 200; n++) {
        int isPrime = 1;

        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime == 1) {
            cout << n << " ";
        }
    }
    cout << endl;
    return 0;
}
