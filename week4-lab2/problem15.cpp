#include <iostream>
#include <string>
using namespace std;

int main() {
    int today, elapsed;

    cout << "Enter today's day: ";
    cin >> today;
    cout << "Enter the number of days elapsed since today: ";
    cin >> elapsed;

    int futureDay = (today + elapsed) % 7;

    string days[7] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

    cout << "Today is " << days[today]
         << " and the future day is " << days[futureDay] << endl;

    return 0;
}
