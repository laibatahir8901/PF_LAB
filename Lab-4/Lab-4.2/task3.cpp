// Task 3: factorial and sum of digits
#include <iostream>
using namespace std;

int main() {
    int n;
    long long factorial = 1;

    cout << "Enter a number for factorial (0 to 20): ";
    cin >> n;

    if (n < 0 || n > 20) {
        cout << "Number out of range" << endl;
    }
    else {
        for (int i = 1; i <= n; i++) {
            factorial = factorial * i;
        }
        cout << n << "! = " << factorial << endl;
    }

    int number;
    int sum = 0;

    cout << "Enter a number for sum of digits: ";
    cin >> number;

    while (number > 0) {
        sum = sum + number % 10;
        number = number / 10;
    }
    cout << "Sum of digits = " << sum << endl;
    return 0;
}
