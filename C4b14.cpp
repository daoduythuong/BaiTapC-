#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    string name;
    string firstName, lastName;

    cout << "Nhap so hoc sinh: ";
    cin >> n;

    while (n < 1 || n > 25) {
        cout << "So hoc sinh phai tu 1 den 25: ";
        cin >> n;
    }

    cin.ignore();

    for (int i = 1; i <= n; i++) {
        cout << "Nhap ten hoc sinh thu " << i << ": ";
        getline(cin, name);

        if (i == 1) {
            firstName = name;
            lastName = name;
        } else {
            if (name < firstName) {
                firstName = name;
            }

            if (name > lastName) {
                lastName = name;
            }
        }
    }

    cout << "\nHoc sinh dung dau hang: "
         << firstName << endl;

    cout << "Hoc sinh dung cuoi hang: "
         << lastName << endl;

    return 0;
}