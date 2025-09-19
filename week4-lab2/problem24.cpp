#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned) time(NULL));
    int number = rand() % 90 + 10;

    int guess;
    cout << "Enter your two-digit prediction: ";
    cin >> guess;

    int numTens = number / 10;
    int numOnes = number % 10;
    int guessTens = guess / 10;
    int guessOnes = guess % 10;

    cout << "Generated number: " << number << endl;

    if (guess == number) {
        cout << "Accuracy: 100%" << endl;
    } else if (guessTens == numTens || guessTens == numOnes ||
               guessOnes == numTens || guessOnes == numOnes) {
        cout << "Accuracy: 50%" << endl;
               } else {
                   cout << "Accuracy: 0%" << endl;
               }

    return 0;
}
