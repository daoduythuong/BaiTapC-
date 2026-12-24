#include <iostream>
using namespace std;

int main() {
    double sales;

    cout << "===== SALES BAR CHART =====" << endl;
    cout << "(Each * = $100)" << endl;

    for (int i = 1; i <= 5; i++) {
        cout << "Nhap doanh so cua hang " << i << ": ";
        cin >> sales;

        while (sales < 0) {
            cout << "Doanh so khong duoc am. Nhap lai: ";
            cin >> sales;
        }

        cout << "Cua hang " << i << ": ";

        int stars = static_cast<int>(sales / 100);

        for (int j = 1; j <= stars; j++) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}