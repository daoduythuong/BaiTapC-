#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double principal, rate;
    int timesCompounded;

    cout << "Nhap tien goc: ";
    cin >> principal;

    cout << "Nhap lai suat (%): ";
    cin >> rate;

    cout << "Nhap so lan tinh lai trong nam: ";
    cin >> timesCompounded;

    rate = rate / 100;

    double amount = principal *
        pow(1 + rate / timesCompounded, timesCompounded);

    double interest = amount - principal;

    cout << fixed << setprecision(2);

    cout << "Interest Rate: " << rate * 100 << "%" << endl;
    cout << "Times Compounded: " << timesCompounded << endl;
    cout << "Principal: $" << principal << endl;
    cout << "Interest: $" << interest << endl;
    cout << "Amount in Savings: $" << amount << endl;

    return 0;
}