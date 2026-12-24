#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Nhap kich thuoc hinh vuong (1-15): ";
    cin >> n;

    while (n < 1 || n > 15) {
        cout << "Nhap lai so tu 1 den 15: ";
        cin >> n;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << "X";
        }

        cout << endl;
    }

    return 0;
}