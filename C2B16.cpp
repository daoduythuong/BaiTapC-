#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double actualValue, taxRate;

    cout << "Nhap gia tri thuc cua ngoi nha: ";
    cin >> actualValue;

    cout << "Nhap thue suat tren moi 100 USD: ";
    cin >> taxRate;

    double assessedValue = actualValue * 0.60;
    double taxableValue = assessedValue - 5000;

    if (taxableValue < 0) {
        taxableValue = 0;
    }

    double annualTax = (taxableValue / 100) * taxRate;
    double quarterlyTax = annualTax / 4;

    cout << fixed << setprecision(2);

    cout << "Gia tri danh gia: $" << assessedValue << endl;
    cout << "Gia tri chiu thue: $" << taxableValue << endl;
    cout << "Thue hang nam: $" << annualTax << endl;
    cout << "Thue hang quy: $" << quarterlyTax << endl;

    return 0;
}