// Lab 8 - Task 4: Frequency of each letter
#include <cctype>
#include <iostream>
#include <string>
using namespace std;

int main() {
    string text;
    int count[26] = {0};
    cout << "Enter a paragraph:" << endl;
    getline(cin, text);

    int length = text.length();
    for (int i = 0; i < length; i++) {
        char c = tolower(text[i]);
        if (c >= 'a' && c <= 'z') {
            count[c - 'a']++;
        }
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            cout << (char)('a' + i) << ": " << count[i] << endl;
        }
    }
    return 0;
}
