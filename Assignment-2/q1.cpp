// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q1: Statistics of 8 exam marks stored in an array
#include <iostream>
#include <iomanip>
using namespace std;

double average(const int arr[], int n) {
    int total = 0;
    for (int i = 0; i < n; i++) total += arr[i];
    return double(total) / n;
}

int findMax(const int arr[], int n) {
    int biggest = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > biggest) biggest = arr[i];
    return biggest;
}

int countAbove(const int arr[], int n, double limit) {
    int howMany = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] > limit) howMany++;
    return howMany;
}

int indexOf(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++)
        if (arr[i] == target) return i;
    return -1;
}

int main() {
    int marks[8];
    int n = sizeof(marks) / sizeof(marks[0]);

    for (int i = 0; i < n; i++) {
        cout << "Marks of student " << i + 1 << ": ";
        cin >> marks[i];
        while (marks[i] < 0 || marks[i] > 100) {
            cout << "Marks should be from 0 to 100. Enter again: ";
            cin >> marks[i];
        }
    }

    double classAverage = average(marks, n);
    cout << fixed << setprecision(2);
    cout << "Class average: " << classAverage << endl;
    cout << "Top marks: " << findMax(marks, n) << endl;
    cout << "Students above the average: "
         << countAbove(marks, n, classAverage) << endl;

    int wanted;
    cout << "Which marks do you want to find? ";
    cin >> wanted;
    cout << wanted << " is at index " << indexOf(marks, n, wanted) << endl;

    cout << "Position   Marks   Memory address" << endl;
    for (int i = 0; i < n; i++)
        cout << i << "          " << marks[i] << "      " << &marks[i] << endl;
    return 0;
}
