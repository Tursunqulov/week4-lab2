#include <iostream>
using namespace std;

int main() {
    int month;
    cin >> month;

    switch (month) {
        case 1:
            cout << "In January there is: - New Year, 1 January" << endl;
            break;
        case 3:
            cout << "In March there is: - International Women's Day, 8 March\n"
                 << "- Navruz, 21 March" << endl;
            break;
        case 5:
            cout << "In May there is: - Memorial Day, 9 May" << endl;
            break;
        case 9:
            cout << "In September there is: - Independence Day, 1 September" << endl;
            break;
        case 10:
            cout << "In October there is: - Teachers' and Mentors' Day, 1 October" << endl;
            break;
        case 12:
            cout << "In December there is: - Constitution Day, 8 December" << endl;
            break;

        case 2: case 4: case 6: case 7: case 8: case 11:
            cout << "In February, April, June, July, August, November "
                 << "there is no official holiday. "
                 << "But there are Ramadan Hayit and Kurban Hayit, their dates change." << endl;
            break;

        default:
            cout << "Invalid month number! Please enter 1-12." << endl;
    }

    return 0;
}
