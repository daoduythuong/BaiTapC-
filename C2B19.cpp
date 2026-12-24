#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double loan, annualRate;
    int numberOfPayments;

    cout << "Nhap so tien vay: ";
    cin >> loan;

    cout << "Nhap lai suat hang nam (%): ";
    cin >> annualRate;

    cout << "Nhap so lan thanh toan: ";
    cin >> numberOfPayments;

    double rate = annualRate / 100 / 12;

    double monthlyPayment;

    if (rate == 0) {
        monthlyPayment = loan / numberOfPayments;
    } else {
        double power = pow(1 + rate, numberOfPayments);

        monthlyPayment = (rate * power) /
                         (power - 1) * loan;
    }

    double amountPaid = monthlyPayment * numberOfPayments;
    double interestPaid = amountPaid - loan;

    cout << fixed << setprecision(2);

    cout << "Loan Amount: $" << loan << endl;
    cout << "Monthly Interest Rate: " << rate * 100 << "%" << endl;
    cout << "Number of Payments: " << numberOfPayments << endl;
    cout << "Monthly Payment: $" << monthlyPayment << endl;
    cout << "Amount Paid Back: $" << amountPaid << endl;
    cout << "Interest Paid: $" << interestPaid << endl;

    return 0;
}