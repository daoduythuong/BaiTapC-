#include <iostream>
using namespace std;

int main() {
    double R, E, S;

    cout << "Nhap chieu dai hang nho: ";
    cin >> R;

    cout << "Nhap khoang trong moi dau hang: ";
    cin >> E;

    cout << "Nhap khoang cach giua cac cay nho: ";
    cin >> S;

    double V = (R - 2 * E) / S;

    cout << "So cay nho co the trong: "
         << V << endl;

    return 0;
}