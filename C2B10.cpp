#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double replacementCost;

    cout << "Nhap chi phi thay the toa nha: ";
    cin >> replacementCost;

    double insurance = replacementCost * 0.80;

    cout << fixed << setprecision(2);
    cout << "So tien bao hiem toi thieu: $"
         << insurance << endl;

    return 0;
}