// Task 4: number guessing game (maximum 7 attempts)
#include <iostream>
using namespace std;

int main() {
    int secret = 37;
    int guess;
    int won = 0;

    cout << "Guess the number between 1 and 100 (7 attempts)" << endl;

    for (int attempt = 1; attempt <= 7; attempt++) {
        cout << "Attempt " << attempt << ": ";
        cin >> guess;

        if (guess == secret) {
            cout << "Correct! You guessed in " << attempt << " attempt(s)" << endl;
            won = 1;
            break;
        }
        else if (guess < secret) {
            cout << "Too low" << endl;
        }
        else {
            cout << "Too high" << endl;
        }
    }

    if (won == 0) {
        cout << "You lost. The number was " << secret << endl;
    }
    return 0;
}
