#include <iostream>
using namespace std;

int main() {
    int num;
    cin >> num;

    switch (num == 0) {
        case 1: cout << "It is zero"; break;
        case 0:
            switch (num < 0) {
                case 1: cout << "It is negative"; break;
                case 0: cout << "It is positive"; break;
            }; break;

        default: cout << "It is invalid"; break;
    }

    return 0;
}