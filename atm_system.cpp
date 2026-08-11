#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double balance = 50000.0;
    int choice;
    double amount;

    do {
        cout << "\n===== ATM SYSTEM =====\n";
        cout << "1. Check Balance\n";
        cout << "2. Deposit Money\n";
        cout << "3. Withdraw Money\n";
        cout << "4. Exit\n";
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << fixed << setprecision(2);
                cout << "Current Balance: Rs. " << balance << endl;
                break;

            case 2:
                cout << "Enter deposit amount: ";
                cin >> amount;
                if (amount > 0) {
                    balance += amount;
                    cout << "Deposit successful.\n";
                } else {
                    cout << "Invalid amount.\n";
                }
                break;

            case 3:
                cout << "Enter withdrawal amount: ";
                cin >> amount;
                if (amount <= 0)
                    cout << "Invalid amount.\n";
                else if (amount > balance)
                    cout << "Insufficient balance.\n";
                else {
                    balance -= amount;
                    cout << "Withdrawal successful.\n";
                }
                break;

            case 4:
                cout << "Thank you for using the ATM.\n";
                break;

            default:
                cout << "Invalid option.\n";
        }
    } while (choice != 4);

    return 0;
}
