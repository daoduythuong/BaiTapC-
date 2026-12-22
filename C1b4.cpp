#include<iostream>
using namespace std;
int main()
{
    double tienAn = 88.67;
    double thue = tienAn * 0.0675;
    double tongSauThue = tienAn + thue;
    double tienTip = tongSauThue * 0.20;
    double tongHoaDon = tongSauThue + tienTip;
    cout << "Chi phi bua an: " << tienAn << endl;
    cout << "Tien thue: " << thue << endl;
    cout << "Tien tip: " << tienTip << endl;
    cout << "Tong hoa don: " << tongHoaDon << endl;
    return 0;
}