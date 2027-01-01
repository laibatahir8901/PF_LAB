// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 6 - Task 1: Binary to Decimal using Recursion

#include <iostream>
#include <string>
using namespace std;

// Reads the binary text from left to right. At every step the
// value collected so far is doubled and the next bit is added.
int convertBits(const string &bits, int position, int collected)
{
    if (position == (int)bits.size())
        return collected;
    int bitValue = bits[position] - '0';
    return convertBits(bits, position + 1, collected * 2 + bitValue);
}

bool onlyZeroOne(const string &bits)
{
    if (bits.empty())
        return false;
    for (char ch : bits)
        if (ch != '0' && ch != '1')
            return false;
    return true;
}

int main()
{
    string entered;
    cout << "Type a binary value (only 0 and 1): ";
    cin >> entered;

    if (!onlyZeroOne(entered)) {
        cout << "Sorry, that is not a binary value." << endl;
        return 0;
    }
    cout << "Binary " << entered << " equals "
         << convertBits(entered, 0, 0) << " in decimal." << endl;
    return 0;
}
