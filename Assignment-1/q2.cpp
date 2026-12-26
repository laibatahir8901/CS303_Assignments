// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q2: ATM machine with PIN checking and a small menu
#include <iostream>
using namespace std;

int main() {
    const int secretPin = 4321;
    int money = 10000;
    int pinTry = 0;
    int triesUsed = 0;
    bool pinOk = false;

    do {
        cout << "Please enter your PIN: ";
        cin >> pinTry;
        triesUsed++;
        if (pinTry == secretPin) {
            pinOk = true;
        } else if (triesUsed < 3) {
            cout << "Incorrect PIN. Tries left: " << 3 - triesUsed << endl;
        }
    } while (!pinOk && triesUsed < 3);

    if (!pinOk) {
        cout << "Card blocked" << endl;
        return 0;
    }

    int option = -1;
    do {
        cout << "--- ATM Menu ---" << endl;
        cout << "1 Check balance   2 Take money   3 Add money   0 Finish" << endl;
        cout << "Your option: ";
        cin >> option;

        if (option == 1) {
            cout << "Your balance is Rs. " << money << endl;
        } else if (option == 2) {
            int takeOut;
            cout << "How much do you want? ";
            cin >> takeOut;
            if (takeOut <= 0 || takeOut % 500 != 0) {
                cout << "Amount must be positive and a multiple of 500." << endl;
            } else if (takeOut > money) {
                cout << "Not enough balance for this amount." << endl;
            } else {
                money -= takeOut;
                cout << "Take your Rs. " << takeOut
                     << ". Balance left: Rs. " << money << endl;
            }
        } else if (option == 3) {
            int putIn;
            cout << "How much are you adding? ";
            cin >> putIn;
            if (putIn <= 0) {
                cout << "Deposit must be more than zero." << endl;
            } else {
                money += putIn;
                cout << "Added Rs. " << putIn
                     << ". Balance now: Rs. " << money << endl;
            }
        } else if (option != 0) {
            cout << "That option does not exist." << endl;
        }
    } while (option != 0);

    cout << "Thank you for using the ATM." << endl;
    return 0;
}
