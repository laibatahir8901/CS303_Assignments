// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q8: Clinic patients kept in a vector of structures
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <cassert>
#include <cmath>
using namespace std;

struct Patient {
    int id;
    string name;
    int age;
    double fee;
};

int findPatient(const vector<Patient> &v, int id) {
    for (int i = 0; i < int(v.size()); i++)
        if (v[i].id == id) return i;
    return -1;
}

double totalFees(const vector<Patient> &v) {
    double sum = 0;
    for (const Patient &one : v) sum += one.fee;
    return sum;
}

int main() {
    vector<Patient> sample = {{1, "TestA", 20, 500},
                              {2, "TestB", 30, 800},
                              {3, "TestC", 40, 300}};
    assert(fabs(totalFees(sample) - 1600) < 0.001);

    vector<Patient> patients;
    int nextId = 1;
    int choice = -1;

    do {
        cout << "1 Add patient  2 Show patients  3 Search by ID  "
             << "4 Fees and oldest  0 Exit" << endl;
        cout << "Choice: ";
        cin >> choice;

        if (choice == 1) {
            Patient fresh;
            fresh.id = nextId++;
            cout << "Patient name: ";
            cin >> fresh.name;
            cout << "Age: ";
            cin >> fresh.age;
            while (fresh.age < 0 || fresh.age > 120) {
                cout << "Age must be from 0 to 120. Enter again: ";
                cin >> fresh.age;
            }
            cout << "Fee in Rs.: ";
            cin >> fresh.fee;
            while (fresh.fee < 0) {
                cout << "Fee cannot be negative. Enter again: ";
                cin >> fresh.fee;
            }
            patients.push_back(fresh);
            cout << "Saved with ID " << fresh.id << endl;
        } else if (choice == 2) {
            if (patients.empty()) {
                cout << "No patients registered yet." << endl;
            } else {
                for (int line = 0; line < 42; line++) cout << "-";
                cout << endl;
                cout << left << setw(6) << "ID" << setw(16) << "Name"
                     << setw(8) << "Age" << "Fee" << endl;
                for (const Patient &one : patients) {
                    cout << left << setw(6) << one.id << setw(16) << one.name
                         << setw(8) << one.age << one.fee << endl;
                    for (int line = 0; line < 42; line++) cout << "-";
                    cout << endl;
                }
            }
        } else if (choice == 3) {
            int id;
            cout << "Patient ID to search: ";
            cin >> id;
            int at = findPatient(patients, id);
            if (at == -1)
                cout << "No patient with ID " << id << endl;
            else
                cout << "ID " << id << " is " << patients[at].name
                     << ", age " << patients[at].age << endl;
        } else if (choice == 4) {
            if (patients.empty()) {
                cout << "No patients yet, so fees are Rs. 0." << endl;
            } else {
                int oldest = 0;
                for (int i = 1; i < int(patients.size()); i++)
                    if (patients[i].age > patients[oldest].age) oldest = i;
                cout << "Total fees collected: Rs. " << totalFees(patients) << endl;
                cout << "Oldest patient: " << patients[oldest].name
                     << " (" << patients[oldest].age << " years)" << endl;
            }
        } else if (choice != 0) {
            cout << "Please choose from the menu." << endl;
        }
    } while (choice != 0);

    cout << "Clinic program closed." << endl;
    return 0;
}
