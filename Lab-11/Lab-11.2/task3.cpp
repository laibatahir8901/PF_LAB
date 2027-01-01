// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 11 - Task 3: Count Lines, Words and Characters

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

int main()
{
    string fileName;
    cout << "Enter text file name (for example notes.txt): ";
    getline(cin, fileName);

    ifstream input(fileName);
    if (!input) {
        cout << "File not found. Creating notes.txt as a sample." << endl;
        ofstream sample("notes.txt");
        sample << "Programming is fun" << endl;
        sample << "Files save data permanently" << endl;
        sample << "Practice makes concepts clear" << endl;
        sample.close();
        fileName = "notes.txt";
        input.open(fileName);
    }

    string line;
    long lines = 0, words = 0, characters = 0;
    while (getline(input, line)) {
        lines++;
        characters += (long)line.size();
        stringstream stream(line);
        string word;
        while (stream >> word)
            words++;
    }
    cout << "File: " << fileName << endl;
    cout << "Lines      : " << lines << endl;
    cout << "Words      : " << words << endl;
    cout << "Characters : " << characters << " (without line breaks)"
         << endl;
    return 0;
}
