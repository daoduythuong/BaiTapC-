#include <iostream>
using namespace std;

int main() {
    int number;
    int largest, smallest;

    cout << "Nhap so nguyen (-99 de ket thuc): ";
    cin >> number;

    if (number == -99) {
        cout << "Chua co du lieu!" << endl;
        return 0;
    }

    largest = number;
    smallest = number;

    while (true) {
        cout << "Nhap so nguyen (-99 de ket thuc): ";
        cin >> number;

        if (number == -99) {
            break;
        }

        if (number > largest) {
            largest = number;
        }

        if (number < smallest) {
            smallest = number;
        }
    }

    cout << "So lon nhat: " << largest << endl;
    cout << "So nho nhat: " << smallest << endl;

    return 0;
}