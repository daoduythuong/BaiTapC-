#include <iostream>
using namespace std;

int main() {
    double speed;
    int hours;

    cout << "Toc do cua xe (dam/gio): ";
    cin >> speed;

    while (speed < 0) {
        cout << "Toc do khong duoc am. Nhap lai: ";
        cin >> speed;
    }

    cout << "So gio da di: ";
    cin >> hours;

    while (hours < 1) {
        cout << "So gio phai lon hon hoac bang 1: ";
        cin >> hours;
    }

    cout << "\nGio\tQuang duong" << endl;

    for (int i = 1; i <= hours; i++) {
        cout << i << "\t" << speed * i << endl;
    }

    return 0;
}