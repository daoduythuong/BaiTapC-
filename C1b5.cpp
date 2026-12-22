#include<iostream>
using namespace std;
int main()
{
    double a = 28;
    double b = 32;
    double c = 37;
    double d = 24;
    double e = 33;

    double Sum = a + b + c + d + e;

    double TrungBinh = Sum / 5.0;

    cout << "Tong cua 5 gia tri la: " << Sum << endl;
    cout << "Gia tri trung binh la: " << TrungBinh << endl;
    return 0;
}