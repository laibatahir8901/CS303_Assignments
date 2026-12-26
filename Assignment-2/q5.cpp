// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q5: Pointer tracing, swapping and doubling with pointers
#include <iostream>
#include <cassert>
using namespace std;

void swapValues(int *a, int *b) {
    int saved = *a;
    *a = *b;
    *b = saved;
}

void doubleAll(int *arr, int n) {
    int *walker = arr;
    for (int i = 0; i < n; i++) {
        *walker = *walker * 2;
        walker++;
    }
}

int main() {
    int readings[5] = {10, 20, 30, 40, 50};
    int *p = readings;
    cout << *(p + 1) << " ";
    cout << *p++ << " ";
    cout << *++p << " ";
    cout << *--p << " ";
    int *start = &readings[1];
    int *end = &readings[4];
    cout << end - start << endl;

    int x = 15;
    int *q = &x;
    *q = *q + 1;
    cout << x << endl;

    int first = 7, second = 19;
    swapValues(&first, &second);
    assert(first == 19 && second == 7);
    cout << "After swapping: first = " << first
         << ", second = " << second << endl;

    doubleAll(readings, 5);
    assert(readings[0] == 20 && readings[4] == 100);
    cout << "Doubled readings:";
    for (int i = 0; i < 5; i++) cout << " " << readings[i];
    cout << endl;
    return 0;
}
