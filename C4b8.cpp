#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int choice;

    int num1 = rand() % 100 + 1;
    int num2 = rand() % 100 + 1;

    do {
        cout << "\n===== GIA SU TOAN =====" << endl;
        cout << "So thu nhat: " << num1 << endl;
        cout << "So thu hai: " << num2 << endl;

        cout << "1. Cong" << endl;
        cout << "2. Tru" << endl;
        cout << "3. Nhan" << endl;
        cout << "4. Chia" << endl;
        cout << "5. Thoat" << endl;

        cout << "Nhap lua chon: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Ket qua: " << num1 + num2 << endl;
                break;

            case 2:
                cout << "Ket qua: " << num1 - num2 << endl;
                break;

            case 3:
                cout << "Ket qua: " << num1 * num2 << endl;
                break;

            case 4:
                cout << "Ket qua: "
                     << (double)num1 / num2 << endl;
                break;

            case 5:
                cout << "Da thoat chuong trinh!" << endl;
                break;

            default:
                cout << "Lua chon khong hop le!" << endl;
        }

    } while (choice != 5);

    return 0;
}