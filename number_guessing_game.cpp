#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void playLevel(int level, int maxGuesses) {
    int secretNumber = rand() % 100 + 1;
    int guess;
    cout << "\nLevel " << level << ": Guess the number between 1 and 100." << endl;
    cout << "You have " << maxGuesses << " guesses." << endl;

    for (int i = 1; i <= maxGuesses; ++i) {
        cout << "Attempt " << i << ": ";
        cin >> guess;

        if (guess == secretNumber) {
            cout << "Congratulations! You guessed the number correctly!" << endl;
            return;
        } else if (guess < secretNumber) {
            cout << "Too low!" << endl;
        } else {
            cout << "Too high!" << endl;
        }
    }
    cout << "Sorry, you've used all your guesses. The number was " << secretNumber << "." << endl;
}

int main() {
    srand(static_cast<unsigned int>(time(0)));

    int levels = 4;
    int guesses[] = {10, 7, 5, 3}; // Number of guesses for each level

    cout << "Welcome to the Number Guessing Game!" << endl;

    for (int i = 0; i < levels; ++i) {
        playLevel(i + 1, guesses[i]);
        if (i < levels - 1) {
            char next;
            cout << "Do you want to proceed to the next level? (y/n): ";
            cin >> next;
            if (next != 'y' && next != 'Y') {
                cout << "Thank you for playing!" << endl;
                break;
            }
        }
    }

    cout << "Game Over!" << endl;
    return 0;
}