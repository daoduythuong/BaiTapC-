#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    const double YEN_PER_DOLLAR = 98.93;
    const double EUROS_PER_DOLLAR = 0.74;

    double dollars;

    cout << "Nhap so tien USD: ";
    cin >> dollars;

    double yen = dollars * YEN_PER_DOLLAR;
    double euros = dollars * EUROS_PER_DOLLAR;

    cout << fixed << setprecision(2);

    cout << "So tien Yen: " << yen << endl;
    cout << "So tien Euro: " << euros << endl;

    return 0;
}