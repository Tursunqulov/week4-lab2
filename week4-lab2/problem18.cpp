#include <iostream>
using namespace std;

int main() {
    string language;
    cin >> language;

    if (language == "u") {
        cout << "Assalomu alaykum :)" << endl;
    } else if (language == "e") {
        cout << "Hello :)" << endl;
    } else if (language == "r") {
        cout << "Привет :)" << endl;
    } else if (language == "g") {
        cout << "Hallo :)" << endl;
    } else {
        cout << "I don't know this language :(" << endl;
    }

    return 0;
}