#include <iostream>
using namespace std;
int main() {
     double cookies;

    cout << "Nhap so luong banh da an: ";
    cin >> cookies;

    double caloriesPerCookie = 300.0 / 3;
    double totalCalories = cookies * caloriesPerCookie;

    cout << "Tong calories da tieu thu: "
         << totalCalories << endl;

    return 0;
}