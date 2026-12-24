#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int employeeID;

    double totalGross = 0;
    double totalStateTax = 0;
    double totalFederalTax = 0;
    double totalIncomeTax = 0;
    double totalNetPay = 0;

    cout << fixed << setprecision(2);

    while (true) {
        cout << "\nNhap ma nhan vien (0 de ket thuc): ";
        cin >> employeeID;

        if (employeeID == 0) {
            break;
        }

        double gross, stateTax, federalTax, incomeTax;

        while (true) {
            cout << "Nhap tong luong: ";
            cin >> gross;

            cout << "Nhap thue tieu bang: ";
            cin >> stateTax;

            cout << "Nhap thue lien bang: ";
            cin >> federalTax;

            cout << "Nhap thue thu nhap: ";
            cin >> incomeTax;

            if (gross < 0 || stateTax < 0 ||
                federalTax < 0 || incomeTax < 0) {
                cout << "Khong duoc nhap so am. Nhap lai!\n";
                continue;
            }

            if (stateTax + federalTax + incomeTax > gross) {
                cout << "Tong thue vuot qua tong luong. Nhap lai!\n";
                continue;
            }

            break;
        }

        double netPay = gross - stateTax - federalTax - incomeTax;

        totalGross += gross;
        totalStateTax += stateTax;
        totalFederalTax += federalTax;
        totalIncomeTax += incomeTax;
        totalNetPay += netPay;

        cout << "Luong thuc nhan: $" << netPay << endl;
    }

    cout << "\n===== BAO CAO TIEN LUONG =====" << endl;

    cout << "Tong luong: $" << totalGross << endl;
    cout << "Tong thue tieu bang: $" << totalStateTax << endl;
    cout << "Tong thue lien bang: $" << totalFederalTax << endl;
    cout << "Tong thue thu nhap: $" << totalIncomeTax << endl;
    cout << "Tong luong thuc nhan: $" << totalNetPay << endl;

    return 0;
}