#include <iostream>
#include <iomanip>
#include <cassert>
using namespace std;

double readLitres(int hostel, int day) {
    double litres;

    // do-while asks at least once and repeats for an invalid value.
    do {
        cout << "Hostel " << hostel << ", day " << day << " litres: ";
        cin >> litres;

        if (litres < 0 || litres > 20000) {
            cout << "Invalid: enter a value from 0 to 20000\n";
        }
    } while (litres < 0 || litres > 20000);

    return litres;
}

double averageOf(double total, int days) {
    if (days <= 0) {
        return 0;
    }
    return total / days;
}

void updatePeak(double litres, int day,
                double &peakLitres, int &peakDay) {
    if (litres > peakLitres) {
        peakLitres = litres;
        peakDay = day;
    }
}

bool isOverLimit(double average, double limit = 4000.0) {
    return average > limit;
}

int main() {
    // Required function tests before reading any input.
    assert(averageOf(28000, 7) == 4000);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    cout << "All assert tests passed.\n";

    const int hostelCount = 3;
    const int days = 7;

    double campusTotal = 0;

    int highestHostel = 1;
    double highestWeeklyTotal = -1;

    for (int hostel = 1; hostel <= hostelCount; hostel++) {
        double total = 0;       // Starts again for each hostel.
        double peakLitres = -1;
        int peakDay = 0;

        for (int day = 1; day <= days; day++) {
            double litres = readLitres(hostel, day);
            total += litres;
            updatePeak(litres, day, peakLitres, peakDay);
        }

        double average = averageOf(total, days);
        campusTotal += total;

        cout << fixed << setprecision(2);
        cout << "Hostel " << hostel << ": total " << total
             << " L, average " << average
             << " L, peak day " << peakDay
             << " (" << peakLitres << " L), ";

        if (isOverLimit(average)) {
            cout << "OVER LIMIT\n";
        } else {
            cout << "Within limit\n";
        }

        if (total > highestWeeklyTotal) {
            highestWeeklyTotal = total;
            highestHostel = hostel;
        }
    }

    cout << fixed << setprecision(2);
    cout << "Campus total: " << campusTotal << " L\n";
    cout << "Highest weekly use: Hostel " << highestHostel << '\n';

    return 0;
}
