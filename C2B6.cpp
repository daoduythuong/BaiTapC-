#include <iostream>
using namespace std;
int main() {
      double cookies;

    cout << "Nhap so luong banh muon lam: ";
    cin >> cookies;

    double sugar = (cookies / 48) * 1.5;
    double butter = (cookies / 48) * 1;
    double flour = (cookies / 48) * 2.75;

    cout << "Luong duong can dung: " << sugar << " coc" << endl;
    cout << "Luong bo can dung: " << butter << " coc" << endl;
    cout << "Luong bot can dung: " << flour << " coc" << endl;

    return 0;
}