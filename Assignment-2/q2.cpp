// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q2: Shop orders kept in a vector because count is unknown
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> orders;
    int choice = -1;

    do {
        cout << "1 Add order  2 Remove last  3 Show orders  "
             << "4 Total and largest  5 Size and capacity  0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            int amount;
            cout << "Order amount in Rs.: ";
            cin >> amount;
            orders.push_back(amount);
            cout << "Saved. Size is now " << orders.size()
                 << " and capacity is " << orders.capacity() << endl;
        } else if (choice == 2) {
            if (orders.empty()) {
                cout << "There is no order to remove." << endl;
            } else {
                cout << "Removed the last order of Rs. " << orders.back() << endl;
                orders.pop_back();
            }
        } else if (choice == 3) {
            if (orders.empty()) {
                cout << "No orders yet." << endl;
            } else {
                cout << "Orders:";
                for (int oneOrder : orders) cout << " " << oneOrder;
                cout << endl;
            }
        } else if (choice == 4) {
            if (orders.empty()) {
                cout << "No orders yet, so total is 0." << endl;
            } else {
                int total = 0, largest = orders[0];
                for (int oneOrder : orders) {
                    total += oneOrder;
                    if (oneOrder > largest) largest = oneOrder;
                }
                cout << "Total of orders: Rs. " << total
                     << "   Largest order: Rs. " << largest << endl;
            }
        } else if (choice == 5) {
            cout << "Size: " << orders.size()
                 << "   Capacity: " << orders.capacity() << endl;
        } else if (choice != 0) {
            cout << "Please choose from the menu." << endl;
        }
    } while (choice != 0);

    cout << "Order tracker closed." << endl;
    return 0;
}
