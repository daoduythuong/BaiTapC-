#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double budget, expense;
    double totalExpense = 0;

    cout << "Nhap ngan sach hang thang: ";
    cin >> budget;

    while (budget < 0) {
        cout << "Ngan sach khong duoc am. Nhap lai: ";
        cin >> budget;
    }

    cout << "Nhap cac khoan chi tieu (0 de ket thuc): " << endl;

    while (true) {
        cout << "Nhap chi phi: ";
        cin >> expense;

        if (expense == 0) {
            break;
        }

        if (expense < 0) {
            cout << "Chi phi khong duoc am!" << endl;
            continue;
        }

        totalExpense += expense;
    }

    cout << fixed << setprecision(2);

    cout << "Tong chi tieu: $" << totalExpense << endl;

    if (totalExpense > budget) {
        cout << "Vuot ngan sach: $"
             << totalExpense - budget << endl;
    } else {
        cout << "So tien con du: $"
             << budget - totalExpense << endl;
    }

    return 0;
}