// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 11 - Task 4: Copy a File in Upper Case

#include <cctype>
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string sourceName, targetName;
    cout << "Source file name: ";
    getline(cin, sourceName);
    cout << "New file name: ";
    getline(cin, targetName);

    ifstream source(sourceName);
    if (!source) {
        cout << "Source file could not be opened." << endl;
        return 1;
    }
    ofstream target(targetName);
    if (!target) {
        cout << "New file could not be created." << endl;
        return 1;
    }

    char ch;
    long copied = 0;
    while (source.get(ch)) {
        target.put((char)toupper((unsigned char)ch));
        copied++;
    }
    cout << "Done. " << copied << " characters copied to "
         << targetName << " in upper case." << endl;
    return 0;
}
