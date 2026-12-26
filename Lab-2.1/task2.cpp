// Task 2: Celsius to Fahrenheit and Kelvin
#include <iostream>
using namespace std;

int main() {
    float celsius;
    float fahrenheit;
    float kelvin;

    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    fahrenheit = celsius * 1.8 + 32;
    kelvin = celsius + 273.15;

    cout << "Fahrenheit = " << fahrenheit << endl;
    cout << "Kelvin = " << kelvin << endl;
    return 0;
}
