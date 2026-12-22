#include<iostream>
#include <iomanip>
using namespace std;
int main()
{
     int shares = 750;
    double pricePerShare = 35.00;
    double commissionRate = 0.02;

    double stockCost = shares * pricePerShare;
    double commission = stockCost * commissionRate;
    double total = stockCost + commission;

    cout << fixed << setprecision(2);
    cout << "Tien mua co phieu: $" << stockCost << endl;
    cout << "Tien hoa hong: $" << commission << endl;
    cout << "Tong tien thanh toan: $" << total << endl;

    return 0;
}