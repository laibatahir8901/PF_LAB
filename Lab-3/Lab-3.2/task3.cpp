// Task 3: menu-driven calculator using switch
#include <iostream>
using namespace std;

int main() {
    int choice;
    float a;
    float b;

    cout << "1. Add" << endl;
    cout << "2. Subtract" << endl;
    cout << "3. Multiply" << endl;
    cout << "4. Divide" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;

    switch (choice) {
    case 1:
        cout << "Result = " << a + b << endl;
        break;
    case 2:
        cout << "Result = " << a - b << endl;
        break;
    case 3:
        cout << "Result = " << a * b << endl;
        break;
    case 4:
        if (b == 0) {
            cout << "Error: division by zero" << endl;
        }
        else {
            cout << "Result = " << a / b << endl;
        }
        break;
    default:
        cout << "Invalid choice" << endl;
    }
    return 0;
}
