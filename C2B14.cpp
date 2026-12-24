#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string month;
    int year;
    double totalCollected;

    cout << "Nhap thang: ";
    cin >> month;

    cout << "Nhap nam: ";
    cin >> year;

    cout << "Nhap tong tien thu duoc: ";
    cin >> totalCollected;

    double sales = totalCollected / 1.06;
    double countyTax = sales * 0.02;
    double stateTax = sales * 0.04;
    double totalTax = countyTax + stateTax;

    cout << fixed << setprecision(2);

    cout << "\nThang: " << month << endl;
    cout << "Nam: " << year << endl;
    cout << "------------------------" << endl;

    cout << "Total Collected: $" << totalCollected << endl;
    cout << "Sales: $" << sales << endl;
    cout << "County Sales Tax: $" << countyTax << endl;
    cout << "State Sales Tax: $" << stateTax << endl;
    cout << "Total Sales Tax: $" << totalTax << endl;

    return 0;
}