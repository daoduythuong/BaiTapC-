#include <iostream>
#include <iomanip>
using namespace std;
int main() {
     int A, B, C;

    cout << "Nhap so ve hang A: ";
    cin >> A;

    cout << "Nhap so ve hang B: ";
    cin >> B;

    cout << "Nhap so ve hang C: ";
    cin >> C;

    double total = A * 15 + B * 12 + C * 9;

    cout << fixed << setprecision(2);
    cout << "Tong tien ban ve: $" << total << endl;

    return 0;
}