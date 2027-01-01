// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 11 - Task 1: Append Temperature Readings to a Log File

#include <ctime>
#include <fstream>
#include <iostream>
#include <string>
using namespace std;

string currentTimeText()
{
    time_t now = time(nullptr);
    char buffer[64];
    strftime(buffer, sizeof(buffer), "%Y-%m-%d %H:%M:%S", localtime(&now));
    return buffer;
}

int main()
{
    string city;
    double temperature;
    cout << "City name: ";
    getline(cin, city);
    cout << "Temperature in Celsius: ";
    cin >> temperature;

    // ios::app keeps old readings and adds the new one at the end.
    ofstream logFile("temperature_log.txt", ios::app);
    if (!logFile) {
        cout << "Could not open temperature_log.txt" << endl;
        return 1;
    }
    logFile << currentTimeText() << " | " << city << " | "
            << temperature << " C" << endl;
    logFile.close();
    cout << "Reading saved in temperature_log.txt" << endl;

    cout << endl << "--- Complete log ---" << endl;
    ifstream showLog("temperature_log.txt");
    string line;
    while (getline(showLog, line))
        cout << line << endl;
    return 0;
}
