// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q7: Weekly water report for 3 hostels
#include <iostream>
#include <iomanip>
#include <cassert>
#include <cmath>
using namespace std;

double readLitres(int hostel, int day) {
    double amount;
    do {
        cout << "Hostel " << hostel << ", day " << day << " litres used: ";
        cin >> amount;
        if (amount < 0 || amount > 20000)
            cout << "Please give a value from 0 to 20000." << endl;
    } while (amount < 0 || amount > 20000);
    return amount;
}

double averageOf(double total, int days) {
    return total / days;
}

void updatePeak(double litres, int day, double &peakLitres, int &peakDay) {
    if (litres > peakLitres) {
        peakLitres = litres;
        peakDay = day;
    }
}

bool isOverLimit(double average, double limit = 4000.0) {
    return average > limit;
}

int main() {
    assert(fabs(averageOf(28000, 7) - 4000) < 0.001);
    assert(isOverLimit(4000) == false);
    assert(isOverLimit(4000.5) == true);
    assert(isOverLimit(4500, 5000) == false);

    double campusUse = 0;
    int heaviestHostel = 1;
    double heaviestTotal = -1;

    for (int hostel = 1; hostel <= 3; hostel++) {
        double weekTotal = 0;
        double peakLitres = -1;
        int peakDay = 1;
        for (int day = 1; day <= 7; day++) {
            double today = readLitres(hostel, day);
            weekTotal += today;
            updatePeak(today, day, peakLitres, peakDay);
        }
        double dailyAverage = averageOf(weekTotal, 7);
        cout << fixed << setprecision(2);
        cout << "Hostel " << hostel << " used " << weekTotal
             << " L in the week, daily average " << dailyAverage << " L" << endl;
        cout << "   Busiest day was day " << peakDay << " with "
             << peakLitres << " L - "
             << (isOverLimit(dailyAverage) ? "OVER LIMIT" : "Within limit") << endl;
        campusUse += weekTotal;
        if (weekTotal > heaviestTotal) {
            heaviestTotal = weekTotal;
            heaviestHostel = hostel;
        }
    }

    cout << "Whole campus used " << campusUse << " L this week." << endl;
    cout << "Hostel " << heaviestHostel << " used the most water." << endl;
    return 0;
}
