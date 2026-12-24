#include <iostream>
using namespace std;
int main() {
     double emptyPallet, totalWeight;

    cout << "Nhap trong luong pallet rong: ";
    cin >> emptyPallet;

    cout << "Nhap trong luong pallet co hang: ";
    cin >> totalWeight;

    double itemWeight = 12.5;
    double weightOfItems = totalWeight - emptyPallet;

    double numberOfItems = weightOfItems / itemWeight;

    cout << "So vat dung tren pallet: "
         << numberOfItems << endl;

    return 0;
}