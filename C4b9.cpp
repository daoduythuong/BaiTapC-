#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int floors;

    int totalRooms = 0;
    int occupiedRooms = 0;

    cout << "Nhap so tang khach san: ";
    cin >> floors;

    while (floors < 1) {
        cout << "So tang phai lon hon 0: ";
        cin >> floors;
    }

    for (int i = 1; i <= floors; i++) {
        if (i == 13) {
            continue;
        }

        int rooms, occupied;

        cout << "\nTang " << i << endl;

        cout << "Nhap so phong: ";
        cin >> rooms;

        while (rooms < 10) {
            cout << "Moi tang phai co it nhat 10 phong. Nhap lai: ";
            cin >> rooms;
        }

        cout << "Nhap so phong dang su dung: ";
        cin >> occupied;

        while (occupied < 0 || occupied > rooms) {
            cout << "So phong khong hop le. Nhap lai: ";
            cin >> occupied;
        }

        totalRooms += rooms;
        occupiedRooms += occupied;
    }

    int vacantRooms = totalRooms - occupiedRooms;

    double percentage = (double)occupiedRooms / totalRooms * 100;

    cout << fixed << setprecision(2);

    cout << "\nTong so phong: " << totalRooms << endl;
    cout << "Phong dang su dung: " << occupiedRooms << endl;
    cout << "Phong con trong: " << vacantRooms << endl;
    cout << "Ty le su dung: " << percentage << "%" << endl;

    return 0;
}