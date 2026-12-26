// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q5: Same function name, different parameters (overloading)
#include <iostream>
#include <iomanip>
#include <cassert>
#include <cmath>
using namespace std;

double average(int first, int second) {
    return (first + second) / 2.0;
}

double average(int first, int second, int third) {
    return (first + second + third) / 3.0;
}

double average(double first, double second) {
    return (first + second) / 2.0;
}

// gives back two answers through reference parameters
void minMax(int a, int b, int c, int &lowest, int &highest) {
    lowest = a;
    highest = a;
    if (b < lowest) lowest = b;
    if (c < lowest) lowest = c;
    if (b > highest) highest = b;
    if (c > highest) highest = c;
}

int main() {
    assert(fabs(average(70, 80) - 75) < 0.001);
    assert(fabs(average(60, 70, 80) - 70) < 0.001);
    assert(fabs(average(2.5, 3.5) - 3) < 0.001);
    int small, big;
    minMax(70, 92, 85, small, big);
    assert(small == 70 && big == 92);

    int m1, m2, m3;
    cout << "Enter three quiz marks: ";
    cin >> m1 >> m2 >> m3;

    cout << fixed << setprecision(2);
    cout << "Average of first two marks: " << average(m1, m2) << endl;
    cout << "Average of all three marks: " << average(m1, m2, m3) << endl;
    cout << "Average of 84.5 and 91.5: " << average(84.5, 91.5) << endl;
    minMax(m1, m2, m3, small, big);
    cout << "Lowest mark: " << small << "   Highest mark: " << big << endl;
    return 0;
}
