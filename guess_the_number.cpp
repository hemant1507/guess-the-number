#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cctype>
#include <limits>

using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0)));

    char playAgain = 'y';

    cout << "Guess the Number\n";
    cout << "I'll pick a number, you try to guess it.\n";

    while (tolower(playAgain) == 'y') {
        int lower = 1, upper = 100;
        int secretNumber = rand() % (upper - lower + 1) + lower;
        int guess, attempts = 0;
        bool guessed = false;

        cout << "\nPick a number between " << lower << " and " << upper << "\n";

        while (!guessed) {
            cout << "Enter your guess: ";

            if (!(cin >> guess)) {
                cout << "Invalid input! Please enter a valid number.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                continue;
            }

            if (guess < lower || guess > upper) {
                cout << "Please enter a number between " << lower << " and " << upper << ".\n";
                continue;
            }

            attempts++;

            if (guess < secretNumber) {
                cout << "Too LOW! Try again.\n";
            } else if (guess > secretNumber) {
                cout << "Too HIGH! Try again.\n";
            } else {
                guessed = true;
                cout << "\nCorrect! You guessed it in " << attempts << " attempts.\n";
            }
        }

        cout << "\nPlay again? (y/n): ";
        cin >> playAgain;
    }

    cout << "\nThanks for playing!\n";

    return 0;
}
