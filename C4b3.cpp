#include <iostream>
using namespace std;

int main() {
    double rise = 1.5;

    cout << "Nam\tMuc tang (mm)" << endl;

    for (int year = 1; year <= 25; year++) {
        cout << year << "\t" << rise * year << endl;
    }

    return 0;
}