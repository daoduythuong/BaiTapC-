#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int shares = 1000;

    double purchasePrice = 45.50;
    double sellingPrice = 56.90;

    double purchaseCost = shares * purchasePrice;
    double purchaseCommission = purchaseCost * 0.02;

    double sellingAmount = shares * sellingPrice;
    double sellingCommission = sellingAmount * 0.02;

    double profit = sellingAmount - sellingCommission
                  - purchaseCost - purchaseCommission;

    cout << fixed << setprecision(2);

    cout << "Tien mua co phieu: $" << purchaseCost << endl;

    cout << "Hoa hong khi mua: $"
         << purchaseCommission << endl;

    cout << "Tien ban co phieu: $" << sellingAmount << endl;

    cout << "Hoa hong khi ban: $"
         << sellingCommission << endl;

    cout << "Loi nhuan: $" << profit << endl;

    return 0;
}