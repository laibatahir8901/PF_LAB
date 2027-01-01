// Laiba Tahir
// Roll No. 45
// Registration No. 2026-uam-5645
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 6 - Task 2: Tower of Hanoi

#include <iostream>
#include <string>
using namespace std;

// Returns how many moves were used, so no global counter is needed.
int shiftTower(int disks, const string &source,
               const string &target, const string &spare, int stepNo)
{
    if (disks == 0)
        return 0;
    int used = shiftTower(disks - 1, source, spare, target, stepNo);
    cout << "Step " << stepNo + used << ": disk " << disks
         << "  " << source << " -> " << target << endl;
    used += 1;
    used += shiftTower(disks - 1, spare, target, source, stepNo + used);
    return used;
}

int main()
{
    int totalDisks;
    cout << "How many disks are on the first peg? ";
    cin >> totalDisks;
    if (totalDisks < 1) {
        cout << "Please give at least 1 disk." << endl;
        return 0;
    }
    int answer = shiftTower(totalDisks, "Left", "Right", "Middle", 1);
    cout << "Puzzle finished in " << answer << " moves." << endl;
    return 0;
}
