// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q6 (second version): same rainfall work with a vector
#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

int main() {
    int days;
    cout << "For how many days was rainfall recorded? ";
    cin >> days;
    while (days <= 0) {
        cout << "Days must be more than zero. Enter again: ";
        cin >> days;
    }

    vector<double> rain(days);
    for (int i = 0; i < days; i++) {
        cout << "Rainfall on day " << i + 1 << " (mm): ";
        cin >> rain[i];
    }

    double totalRain = 0, wettest = rain[0];
    for (double today : rain) {
        totalRain += today;
        if (today > wettest) wettest = today;
    }

    cout << fixed << setprecision(2);
    cout << "Total rainfall: " << totalRain << " mm" << endl;
    cout << "Average per day: " << totalRain / days << " mm" << endl;
    cout << "Wettest day: " << wettest << " mm" << endl;
    return 0;    // vector frees its own memory, no delete needed
}
