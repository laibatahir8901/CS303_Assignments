// Laiba Tahir, Roll No. 45, Registration No. 2026-uam-5645
// Q3: Sales of 3 shops over 4 weeks in a 2D array
#include <iostream>
#include <iomanip>
using namespace std;

void printTable(const int t[][4], int rows) {
    cout << "Shop     Week 1  Week 2  Week 3  Week 4" << endl;
    for (int r = 0; r < rows; r++) {
        cout << "Shop " << r + 1 << "   ";
        for (int c = 0; c < 4; c++)
            cout << setw(6) << t[r][c] << "  ";
        cout << endl;
    }
}

int rowTotal(const int t[][4], int row) {
    int sum = 0;
    for (int c = 0; c < 4; c++) sum += t[row][c];
    return sum;
}

int colTotal(const int t[][4], int rows, int col) {
    int sum = 0;
    for (int r = 0; r < rows; r++) sum += t[r][col];
    return sum;
}

int main() {
    int sales[3][4];
    for (int shop = 0; shop < 3; shop++)
        for (int week = 0; week < 4; week++) {
            cout << "Shop " << shop + 1 << ", week " << week + 1 << " sales: ";
            cin >> sales[shop][week];
        }

    printTable(sales, 3);

    int grandTotal = 0, bestShop = 0, bestShopTotal = -1;
    for (int shop = 0; shop < 3; shop++) {
        int shopTotal = rowTotal(sales, shop);
        grandTotal += shopTotal;
        cout << "Shop " << shop + 1 << " total sales: " << shopTotal << endl;
        if (shopTotal > bestShopTotal) {
            bestShopTotal = shopTotal;
            bestShop = shop;
        }
    }

    int bestWeek = 0, bestWeekTotal = -1;
    for (int week = 0; week < 4; week++) {
        int weekTotal = colTotal(sales, 3, week);
        cout << "Week " << week + 1 << " total sales: " << weekTotal << endl;
        if (weekTotal > bestWeekTotal) {
            bestWeekTotal = weekTotal;
            bestWeek = week;
        }
    }

    cout << "Grand total: " << grandTotal << endl;
    cout << "Best shop: Shop " << bestShop + 1 << endl;
    cout << "Best week: Week " << bestWeek + 1 << endl;
    cout << "sales[2][1] is " << (2 * 4 + 1) << " ints after sales[0][0], "
         << "so with base 100 its address is " << (2 * 4 + 1) * 4 + 100 << endl;
    cout << "&sales[2][1] - &sales[0][0] = "
         << (&sales[2][1] - &sales[0][0]) << endl;
    return 0;
}
