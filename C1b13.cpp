#include<iostream>
#include <iomanip>
using namespace std;
int main()
{
     double cost = 14.95;
    double profit = cost * 0.35;
    double sellingPrice = cost + profit;

    cout << fixed << setprecision(2);
    cout << "Gia von: $" << cost << endl;
    cout << "Loi nhuan: $" << profit << endl;
    cout << "Gia ban: $" << sellingPrice << endl;

    return 0;
}