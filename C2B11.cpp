#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double loan, insurance, gas, oil, tires, maintenance;

    cout << "Nhap tien tra gop: ";
    cin >> loan;

    cout << "Nhap tien bao hiem: ";
    cin >> insurance;

    cout << "Nhap tien xang: ";
    cin >> gas;

    cout << "Nhap tien dau: ";
    cin >> oil;

    cout << "Nhap tien lop xe: ";
    cin >> tires;

    cout << "Nhap tien bao duong: ";
    cin >> maintenance;

    double monthlyCost = loan + insurance + gas
                       + oil + tires + maintenance;

    double yearlyCost = monthlyCost * 12;

    cout << fixed << setprecision(2);
    cout << "Tong chi phi hang thang: $" << monthlyCost << endl;
    cout << "Tong chi phi hang nam: $" << yearlyCost << endl;

    return 0;
}