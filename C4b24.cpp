#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main() {
    ifstream inputFile("random.txt");

    if (!inputFile) {
        cout << "Khong the mo file random.txt!" << endl;
        return 1;
    }

    double number;
    double sum = 0;
    int count = 0;

    while (inputFile >> number) {
        sum += number;
        count++;
    }

    inputFile.close();

    cout << fixed << setprecision(2);

    if (count > 0) {
        double average = sum / count;

        cout << "So luong cac so: " << count << endl;
        cout << "Tong cac so: " << sum << endl;
        cout << "Gia tri trung binh: " << average << endl;
    } else {
        cout << "File khong co du lieu!" << endl;
    }

    return 0;
}