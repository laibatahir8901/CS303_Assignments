// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q4: Courier charges using functions
#include <iostream>
#include <iomanip>
#include <cassert>
#include <cmath>
using namespace std;

// total price of sending one parcel
double shippingCost(double weightKg, double distanceKm, bool express = false) {
    double price = 120 + weightKg * 40 + distanceKm * 5;
    if (express) price = price + price * 0.25;   // express adds a quarter
    return price;
}

bool isValidParcel(double weightKg) {
    return weightKg > 0 && weightKg <= 30;
}

int main() {
    // hand-checked tests first
    assert(fabs(shippingCost(2, 10) - 250) < 0.001);
    assert(fabs(shippingCost(2, 10, true) - 312.5) < 0.001);
    assert(fabs(shippingCost(0.5, 0) - 140) < 0.001);
    assert(isValidParcel(0) == false);
    assert(isValidParcel(30) == true);
    assert(isValidParcel(31) == false);

    double kg, km;
    int fast;
    cout << "Parcel weight in kg: ";
    cin >> kg;
    if (!isValidParcel(kg)) {
        cout << "This parcel cannot be sent. Weight must be above 0 and at most 30 kg." << endl;
        return 0;
    }
    cout << "Distance in km: ";
    cin >> km;
    cout << "Express delivery? (1 for yes, 0 for no): ";
    cin >> fast;

    double bill = shippingCost(kg, km, fast == 1);
    cout << fixed << setprecision(2);
    cout << "Delivery charges: Rs. " << bill << endl;
    return 0;
}
