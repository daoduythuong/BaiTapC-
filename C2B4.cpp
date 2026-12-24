#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
int main() {
     string month1, month2, month3;
    double rain1, rain2, rain3;

    cout << "Nhap thang thu nhat: ";
    cin >> month1;

    cout << "Nhap luong mua: ";
    cin >> rain1;

    cout << "Nhap thang thu hai: ";
    cin >> month2;

    cout << "Nhap luong mua: ";
    cin >> rain2;

    cout << "Nhap thang thu ba: ";
    cin >> month3;

    cout << "Nhap luong mua: ";
    cin >> rain3;

    double average = (rain1 + rain2 + rain3) / 3;

    cout << fixed << setprecision(2);
    cout << "Luong mua trung binh cua thang "
         << month1 << ", " << month2 << " va "
         << month3 << " la " << average << " inches.";

    return 0;
}