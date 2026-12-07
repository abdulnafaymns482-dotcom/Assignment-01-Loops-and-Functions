#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int highestTotal = -1;
    int bestTeam = 0;

    for (int team = 1; team <= 4; team++) {

        int total = 0;

        for (int match = 1; match <= 3; match++) {

            int runs;

            cout << "Team " << team
                 << ", match " << match << " runs: ";

            cin >> runs;

            while (runs < 0 || runs > 500) {
                cout << "Invalid runs. Enter 0 to 500: ";
                cin >> runs;
            }

            total += runs;
        }

        double average = (double)total / 3;

        cout << "Team " << team << " total: "
             << total << "   average: "
             << fixed << setprecision(2)
             << average << endl;

        if (total > highestTotal) {
            highestTotal = total;
            bestTeam = team;
        }
    }

    cout << "\nBest team: Team " << bestTeam;
    cout << " with " << highestTotal << " runs\n";

    return 0;
}
