#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int male, female;

    cout << "Nhap so sinh vien nam: ";
    cin >> male;

    cout << "Nhap so sinh vien nu: ";
    cin >> female;

    int total = male + female;

    double malePercent = (double)male / total * 100;
    double femalePercent = (double)female / total * 100;

    cout << fixed << setprecision(2);

    cout << "Ti le nam: " << malePercent << "%" << endl;
    cout << "Ti le nu: " << femalePercent << "%" << endl;

    return 0;
}