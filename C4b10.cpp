#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int years;
    double rainfall;
    double totalRainfall = 0;

    cout << "Nhap so nam: ";
    cin >> years;

    while (years < 1) {
        cout << "So nam phai lon hon 0: ";
        cin >> years;
    }

    for (int year = 1; year <= years; year++) {
        cout << "\nNam thu " << year << endl;

        for (int month = 1; month <= 12; month++) {
            cout << "Luong mua thang " << month << ": ";
            cin >> rainfall;

            while (rainfall < 0) {
                cout << "Luong mua khong duoc am. Nhap lai: ";
                cin >> rainfall;
            }

            totalRainfall += rainfall;
        }
    }

    int totalMonths = years * 12;
    double average = totalRainfall / totalMonths;

    cout << fixed << setprecision(2);

    cout << "\nTong so thang: " << totalMonths << endl;
    cout << "Tong luong mua: " << totalRainfall << endl;
    cout << "Luong mua trung binh: " << average << endl;

    return 0;
}