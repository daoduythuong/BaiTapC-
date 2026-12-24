#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;

    cout << "Nhap so nguyen duong: ";
    cin >> n;

    while (n <= 0) {
        cout << "Nhap lai so lon hon 0: ";
        cin >> n;
    }

    for (int i = 1; i <= n; i++) {
        sum += i;
    }

    cout << "Tong cac so tu 1 den " << n
         << " la: " << sum << endl;

    return 0;
}