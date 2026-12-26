// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q1: Hostel electricity readings, stopped by typing -1
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int reading = 0;
    int dayCount = 0;
    int sumUnits = 0;
    int peak = 0;
    int busyDays = 0;        // days that crossed 10 units

    cout << "Units used today (-1 to finish): ";
    cin >> reading;

    while (reading != -1) {
        if (reading < 0) {
            cout << "Sorry, units cannot be negative. Try again." << endl;
        } else {
            dayCount++;
            sumUnits += reading;
            if (reading > peak) peak = reading;
            if (reading > 10) busyDays++;
        }
        cout << "Units used today (-1 to finish): ";
        cin >> reading;
    }

    if (dayCount == 0) {
        cout << "No readings entered" << endl;
    } else {
        double perDay = double(sumUnits) / dayCount;
        cout << fixed << setprecision(2);
        cout << "Days: " << dayCount << "   Total units: " << sumUnits
             << "   Average: " << perDay << endl;
        cout << "Highest day: " << peak
             << "   Days over 10 units: " << busyDays << endl;
    }
    return 0;
}
