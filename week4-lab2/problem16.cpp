#include <iostream>
using namespace std;

int main() {
    int score;
    cin >> score;
    char scale;

    switch (score/10) {
        case 10:
        case 9:scale = 'A'; break;
        case 8:scale = 'B'; break;
        case 7:scale = 'C'; break;
        case 6:scale = 'D'; break;
        default:scale = 'F'; break;
    }
        cout << scale << endl;
    return 0;
}