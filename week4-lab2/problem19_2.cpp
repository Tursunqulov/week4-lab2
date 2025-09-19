#include <iostream>
using namespace std;

int main() {
    int weight;
    cin >> weight;

    switch (weight) {
        case 1:
            cout << 3500 << endl;
            break;

        case 2:
        case 3:
            cout << 5500 << endl;
            break;

        case 4: case 5: case 6: case 7: case 8: case 9: case 10:
            cout << 8500 << endl;
            break;

        case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20:
            cout << 10500 << endl;
            break;

        default:
            cout << "The package cannot be shipped" << endl;
    }

    return 0;
}
