#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int days;
    double salary = 0.01;
    double total = 0;

    cout << "Nhap so ngay lam viec: ";
    cin >> days;

    while (days < 1) {
        cout << "So ngay phai lon hon 0: ";
        cin >> days;
    }

    cout << fixed << setprecision(2);

    for (int i = 1; i <= days; i++) {
        cout << "Ngay " << i
             << ": $" << salary << endl;

        total += salary;
        salary *= 2;
    }

    cout << "Tong tien luong: $" << total << endl;

    return 0;
}