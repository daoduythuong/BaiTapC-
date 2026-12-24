#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double annualRate, balance;
    int months;

    double totalDeposits = 0;
    double totalWithdrawals = 0;
    double totalInterest = 0;

    cout << "Nhap lai suat hang nam (%): ";
    cin >> annualRate;

    cout << "Nhap so du ban dau: ";
    cin >> balance;

    cout << "Nhap so thang: ";
    cin >> months;

    while (annualRate < 0 || balance < 0 || months < 0) {
        cout << "Du lieu khong hop le. Nhap lai!\n";

        cout << "Nhap lai suat hang nam (%): ";
        cin >> annualRate;

        cout << "Nhap so du ban dau: ";
        cin >> balance;

        cout << "Nhap so thang: ";
        cin >> months;
    }

    double monthlyRate = annualRate / 100 / 12;

    for (int i = 1; i <= months; i++) {
        double deposit, withdrawal;

        cout << "\nThang " << i << endl;

        cout << "Nhap tien gui: ";
        cin >> deposit;

        while (deposit < 0) {
            cout << "Tien gui khong duoc am: ";
            cin >> deposit;
        }

        balance += deposit;
        totalDeposits += deposit;

        cout << "Nhap tien rut: ";
        cin >> withdrawal;

        while (withdrawal < 0) {
            cout << "Tien rut khong duoc am: ";
            cin >> withdrawal;
        }

        balance -= withdrawal;
        totalWithdrawals += withdrawal;

        if (balance < 0) {
            cout << "Tai khoan da bi dong!" << endl;
            break;
        }

        double interest = balance * monthlyRate;

        balance += interest;
        totalInterest += interest;
    }

    cout << fixed << setprecision(2);

    cout << "\n===== BAO CAO TAI KHOAN =====" << endl;
    cout << "So du cuoi ky: $" << balance << endl;
    cout << "Tong tien gui: $" << totalDeposits << endl;
    cout << "Tong tien rut: $" << totalWithdrawals << endl;
    cout << "Tong tien lai: $" << totalInterest << endl;

    return 0;
}