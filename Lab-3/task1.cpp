// Task 1: largest of three numbers using nested if
#include <iostream>
using namespace std;

int main() {
    float a;
    float b;
    float c;
    float largest;

    cout << "Enter three numbers: ";
    cin >> a >> b >> c;

    if (a >= b) {
        if (a >= c) {
            largest = a;
        }
        else {
            largest = c;
        }
    }
    else {
        if (b >= c) {
            largest = b;
        }
        else {
            largest = c;
        }
    }

    cout << "Largest = " << largest << endl;
    return 0;
}
