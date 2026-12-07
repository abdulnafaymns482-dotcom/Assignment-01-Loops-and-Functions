#include <iostream>
#include <cassert>
#include <iomanip>
using namespace std;

bool isValidParcel(double weightKg) {
    return weightKg > 0 && weightKg <= 30;
}

double shippingCost(double weightKg,
                    double distanceKm,
                    bool express = false) {

    double cost = 120 + (40 * weightKg) + (5 * distanceKm);

    if (express) {
        cost = cost * 1.25;
    }

    return cost;
}

int main() {

    // Testing functions using assert

    assert(shippingCost(2, 10) == 250);
    assert(shippingCost(2, 10, true) == 312.5);
    assert(shippingCost(0.5, 0) == 140);

    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    cout << "All tests passed!\n";

    double weight, distance;
    int expressChoice;

    cout << "Enter parcel weight in kg: ";
    cin >> weight;

    if (!isValidParcel(weight)) {
        cout << "Invalid parcel weight\n";
        return 0;
    }

    cout << "Enter delivery distance in km: ";
    cin >> distance;

    if (distance < 0) {
        cout << "Invalid distance\n";
        return 0;
    }

    cout << "Express delivery? (1 = Yes, 0 = No): ";
    cin >> expressChoice;

    if (expressChoice != 0 && expressChoice != 1) {
        cout << "Invalid choice\n";
        return 0;
    }

    double cost;

    if (expressChoice == 1) {
        cost = shippingCost(weight, distance, true);
    }
    else {
        cost = shippingCost(weight, distance);
    }

    cout << fixed << setprecision(2);
    cout << "Delivery cost: Rs. " << cost << endl;

    return 0;
}
