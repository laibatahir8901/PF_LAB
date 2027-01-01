// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 11 - Task 2: Student Marks CSV to Grade Report

#include <fstream>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;

string gradeOf(int marks)
{
    if (marks >= 85) return "A";
    if (marks >= 70) return "B";
    if (marks >= 55) return "C";
    if (marks >= 40) return "D";
    return "F";
}

void makeSampleCsv()
{
    ofstream sample("marks.csv");
    sample << "Ayesha,92" << endl;
    sample << "Bilal,76" << endl;
    sample << "Fatima,63" << endl;
    sample << "Hassan,41" << endl;
    sample << "Zainab,28" << endl;
}

int main()
{
    ifstream input("marks.csv");
    if (!input) {
        cout << "marks.csv was missing, so a sample file is created."
             << endl;
        makeSampleCsv();
        input.open("marks.csv");
    }
    ofstream report("grade_report.txt");
    if (!input || !report) {
        cout << "File opening failed." << endl;
        return 1;
    }

    string line;
    int lineNumber = 0, students = 0;
    report << "Student Grade Report" << endl;
    report << "--------------------" << endl;
    while (getline(input, line)) {
        lineNumber++;
        if (line.empty())
            continue;
        stringstream parts(line);
        string name, marksText;
        if (!getline(parts, name, ',') || !getline(parts, marksText, ',')) {
            cout << "Skipping wrong line " << lineNumber << ": "
                 << line << endl;
            continue;
        }
        int marks = stoi(marksText);
        report << name << " - Marks: " << marks
               << " - Grade: " << gradeOf(marks) << endl;
        cout << name << " -> " << gradeOf(marks) << endl;
        students++;
    }
    cout << students << " students written to grade_report.txt" << endl;
    return 0;
}
