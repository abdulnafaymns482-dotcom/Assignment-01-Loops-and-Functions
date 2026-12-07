#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int units;
    int days = 0;
    int total = 0;
    int highest = 0;
    int aboveTen = 0;

    cout << "Enter units (-1 to stop): ";
    cin >> units;

    while (units != -1) {

        if (units < 0) {
            cout << "Invalid reading. Enter a positive number.\n";
        }
        else {
            days++;
            total += units;

            if (days == 1 || units > highest) {
                highest = units;
            }

            if (units > 10) {
                aboveTen++;
            }
        }

        cout << "Enter units (-1 to stop): ";
        cin >> units;
    }

    if (days == 0) {
        cout << "No readings entered\n";
    }
    else {
        double average = (double)total / days;

        cout << "Days recorded: " << days;
        cout << "   Total: " << total;
        cout << "   Average: " << fixed << setprecision(2)
             << average << endl;

        cout << "Highest: " << highest;
        cout << "   Days above 10 units: " << aboveTen << endl;
    }

    return 0;
}
