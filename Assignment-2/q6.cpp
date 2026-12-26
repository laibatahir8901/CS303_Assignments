// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q6: Rainfall array whose size is decided while running
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int days;
    cout << "For how many days was rainfall recorded? ";
    cin >> days;
    while (days <= 0) {
        cout << "Days must be more than zero. Enter again: ";
        cin >> days;
    }

    double *rain = new double[days];
    for (int i = 0; i < days; i++) {
        cout << "Rainfall on day " << i + 1 << " (mm): ";
        cin >> rain[i];
    }

    double totalRain = 0, wettest = rain[0];
    for (int i = 0; i < days; i++) {
        totalRain += rain[i];
        if (rain[i] > wettest) wettest = rain[i];
    }

    cout << fixed << setprecision(2);
    cout << "Total rainfall: " << totalRain << " mm" << endl;
    cout << "Average per day: " << totalRain / days << " mm" << endl;
    cout << "Wettest day: " << wettest << " mm" << endl;

    delete[] rain;
    rain = nullptr;
    return 0;
}
