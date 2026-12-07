#include <iostream>
#include <cassert>
using namespace std;

// Average of two integer marks
double average(int a, int b) {
    return (a + b) / 2.0;
}

// Average of three integer marks
double average(int a, int b, int c) {
    return (a + b + c) / 3.0;
}

// Average of two decimal marks
double average(double a, double b) {
    return (a + b) / 2.0;
}

// Find minimum and maximum
void minMax(int a, int b, int c,
            int &lowest, int &highest) {

    lowest = a;
    highest = a;

    if (b < lowest) {
        lowest = b;
    }

    if (c < lowest) {
        lowest = c;
    }

    if (b > highest) {
        highest = b;
    }

    if (c > highest) {
        highest = c;
    }
}

int main() {

    int lowest, highest;

    // Assert testing

    assert(average(70, 80) == 75);
    assert(average(60, 70, 80) == 70);
    assert(average(2.5, 3.5) == 3);

    minMax(70, 92, 85, lowest, highest);

    assert(lowest == 70);
    assert(highest == 92);

    cout << "All tests passed!\n";

    cout << "Average of 70 and 80: "
         << average(70, 80) << endl;

    cout << "Average of 60, 70 and 80: "
         << average(60, 70, 80) << endl;

    cout << "Average of 2.5 and 3.5: "
         << average(2.5, 3.5) << endl;

    cout << "Lowest mark: " << lowest << endl;
    cout << "Highest mark: " << highest << endl;

    // This call is ambiguous:
    // average(70, 2.5);

    return 0;
}
