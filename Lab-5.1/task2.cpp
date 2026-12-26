// Lab 5 - Task 2: Overloaded area() functions
#include <iostream>
using namespace std;

float area(float radius) {
    return 3.14f * radius * radius;
}

int area(int length, int width) {
    return length * width;
}

float area(float base, float height) {
    return 0.5f * base * height;
}

int main() {
    cout << "Circle area: " << area(2.0f) << endl;
    cout << "Rectangle area: " << area(5, 3) << endl;
    cout << "Triangle area: " << area(4.0f, 3.0f) << endl;
    return 0;
}
