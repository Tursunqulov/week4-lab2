#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand((unsigned) time(NULL));
    int number = rand();

    int guess;
    cout << "Guess whether the number is even (0) or odd (1): ";
    cin >> guess;

    int checker = number % 2;

    if (guess == checker) {
        cout << "Correct! The number was " << number << "." << endl;
    } else {
        cout << "Incorrect. The number was " << number
             << " which is " << (checker == 0 ? "even." : "odd.") << endl;
    }

    return 0;
}
