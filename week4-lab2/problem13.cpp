#include <iostream>
using namespace std;

int main() {
    string a;
    cin >> a;

    if (a == "g") {
        cout << "Go" << endl;
    } else if (a == "y") {
        cout << "Get ready" << endl;
    } else if (a == "r") {
        cout << "Stop" << endl;
    } else {
        cout << "Error" << endl;
    }

    return 0;
}