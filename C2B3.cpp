#include <iostream>
#include <iomanip>
using namespace std;
int main() {
     double score1, score2, score3, score4, score5;

    cout << "Nhap diem bai 1: ";
    cin >> score1;

    cout << "Nhap diem bai 2: ";
    cin >> score2;

    cout << "Nhap diem bai 3: ";
    cin >> score3;

    cout << "Nhap diem bai 4: ";
    cin >> score4;

    cout << "Nhap diem bai 5: ";
    cin >> score5;

    double average = (score1 + score2 + score3 + score4 + score5) / 5;

    cout << fixed << setprecision(1);
    cout << "Diem trung binh: " << average << endl;

    return 0;
}