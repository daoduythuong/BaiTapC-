#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double actualValue;

    cout << "Nhap gia tri thuc cua tai san: ";
    cin >> actualValue;

    double assessedValue = actualValue * 0.60;
    double propertyTax = (assessedValue / 100) * 0.75;

    cout << fixed << setprecision(2);

    cout << "Gia tri danh gia: $" << assessedValue << endl;
    cout << "Thue bat dong san: $" << propertyTax << endl;

    return 0;
}