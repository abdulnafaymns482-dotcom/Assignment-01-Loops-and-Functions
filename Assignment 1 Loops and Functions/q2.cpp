#include <iostream>
using namespace std;

int main() {
    const int correctPIN = 4321;
    int balance = 10000;
    int pin;
    int attempts = 0;
    bool authenticated = false;

    // do-while guarantees that the PIN is requested at least once.
    do {
        cout << "Enter PIN: ";
        cin >> pin;
        attempts++;

        if (pin == correctPIN) {
            authenticated = true;
        } else if (attempts < 3) {
            cout << "Wrong PIN (" << 3 - attempts
                 << " attempts left)\n";
        }
    } while (!authenticated && attempts < 3);

    if (!authenticated) {
        cout << "Card blocked\n";
        return 0;
    }

    int choice;
    do {
        cout << "\n1 = Check balance, 2 = Withdraw, "
             << "3 = Deposit, 0 = Exit\n";
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Current balance: Rs. " << balance << '\n';
        } else if (choice == 2) {
            int amount;
            cout << "Amount: ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Invalid amount: must be greater than 0\n";
            } else if (amount % 500 != 0) {
                cout << "Invalid amount: must be a multiple of 500\n";
            } else if (amount > balance) {
                cout << "Insufficient balance\n";
            } else {
                balance -= amount;
                cout << "Please collect Rs. " << amount
                     << ". New balance: Rs. " << balance << '\n';
            }
        } else if (choice == 3) {
            int amount;
            cout << "Amount: ";
            cin >> amount;

            if (amount <= 0) {
                cout << "Invalid deposit: amount must be greater than 0\n";
            } else {
                balance += amount;
                cout << "Deposit successful. New balance: Rs. "
                     << balance << '\n';
            }
        } else if (choice == 0) {
            cout << "Thank you\n";
        } else {
            cout << "Invalid menu choice. Please try again.\n";
        }
    } while (choice != 0);

    return 0;
}
