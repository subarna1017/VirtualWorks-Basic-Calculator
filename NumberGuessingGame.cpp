
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    int secretNumber, guess;
    int attempts = 0;

    // Generate a random number
    srand(time(0));
    secretNumber = rand() % 100 + 1;

    cout << "===== NUMBER GUESSING GAME =====" << endl;
    cout << "I have selected a number between 1 and 100." << endl;
    cout << "Try to guess the number!" << endl;

    do
    {
        cout << "\nEnter your guess: ";
        cin >> guess;

        attempts++;

        if (guess > secretNumber)
        {
            cout << "Too High! Try again." << endl;
        }
        else if (guess < secretNumber)
        {
            cout << "Too Low! Try again." << endl;
        }
        else
        {
            cout << "\nCongratulations! You guessed the correct number!" << endl;
            cout << "Total attempts: " << attempts << endl;
        }

    } while (guess != secretNumber);

    return 0;
}
