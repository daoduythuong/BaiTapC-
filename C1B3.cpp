#include<iostream>
using namespace std;
int main()
{
    int Giatrigiohang = 95;
    double Thuetieubang = 0.04;
    double thuequan = 0.02;
    double tienthuetieubang = Giatrigiohang * Thuetieubang;
    double tienthuequan = Giatrigiohang * thuequan;
    double Tongthue = tienthuetieubang + tienthuequan;
    cout << "Tong thue ban hang: " << Tongthue << endl;
    return 0;
}