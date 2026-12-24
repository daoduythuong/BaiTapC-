#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double population, growthRate;
    int days;

    cout << "Nhap so luong sinh vat ban dau: ";
    cin >> population;

    while (population < 2) {
        cout << "So luong phai tu 2 tro len: ";
        cin >> population;
    }

    cout << "Nhap ti le tang truong (%): ";
    cin >> growthRate;

    while (growthRate < 0) {
        cout << "Ti le khong duoc am: ";
        cin >> growthRate;
    }

    cout << "Nhap so ngay: ";
    cin >> days;

    while (days < 1) {
        cout << "So ngay phai tu 1 tro len: ";
        cin >> days;
    }

    cout << fixed << setprecision(2);

    for (int i = 1; i <= days; i++) {
        population += population * growthRate / 100;

        cout << "Ngay " << i << ": "
             << population << " sinh vat" << endl;
    }

    return 0;
}