// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q6: Scope and lifetime - given code, run to check prediction
#include <iostream>
using namespace std;

int slots = 10;        // global: occupied slots

void issueTicket() {
    int slots = 3;              // local variable, same name
    static int tickets = 0;     // keeps its value between calls
    tickets++;
    slots++;
    cout << "local " << slots << ", global " << ::slots
         << ", ticket " << tickets << endl;
}

int main() {
    issueTicket();
    issueTicket();
    slots += 5;
    cout << "main " << slots << endl;
    return 0;
}
