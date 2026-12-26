// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q7: Register of 5 students using an array of structures
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Student {
    int roll;
    string name;
    double cgpa;
};

void inputStudent(Student &s) {
    cout << "Roll number: ";
    cin >> s.roll;
    cout << "Name: ";
    cin >> s.name;
    cout << "CGPA: ";
    cin >> s.cgpa;
    while (s.cgpa < 0.0 || s.cgpa > 4.0) {
        cout << "CGPA must be from 0.0 to 4.0. Enter again: ";
        cin >> s.cgpa;
    }
}

void printStudent(const Student &s) {
    cout << left << setw(8) << s.roll << setw(14) << s.name
         << fixed << setprecision(2) << s.cgpa << endl;
}

int findTopper(const Student s[], int n) {
    int best = 0;
    for (int i = 1; i < n; i++)
        if (s[i].cgpa > s[best].cgpa) best = i;
    return best;
}

int findByRoll(const Student s[], int n, int roll) {
    for (int i = 0; i < n; i++)
        if (s[i].roll == roll) return i;
    return -1;
}

int countProbation(const Student s[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (s[i].cgpa < 2.0) count++;
    return count;
}

int main() {
    Student list[5];
    for (int i = 0; i < 5; i++) {
        cout << "--- Student " << i + 1 << " ---" << endl;
        inputStudent(list[i]);
    }

    cout << endl << "Roll    Name          CGPA" << endl;
    for (int i = 0; i < 5; i++) printStudent(list[i]);

    int topperIndex = findTopper(list, 5);
    Student *p = &list[topperIndex];
    cout << "Topper of the class: " << p->name
         << " with CGPA " << p->cgpa << endl;

    int searchRoll;
    cout << "Enter a roll number to search: ";
    cin >> searchRoll;
    int found = findByRoll(list, 5, searchRoll);
    if (found == -1)
        cout << "No student has roll number " << searchRoll << endl;
    else
        cout << "Roll " << searchRoll << " belongs to " << list[found].name << endl;

    cout << "Students on probation: " << countProbation(list, 5) << endl;
    return 0;
}
