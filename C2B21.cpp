#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    const double PI = 3.14159;
    const double SLICE_AREA = 14.125;

    int people;
    double diameter;

    cout << "Nhap so nguoi tham du: ";
    cin >> people;

    cout << "Nhap duong kinh pizza: ";
    cin >> diameter;

    double radius = diameter / 2;
    double area = PI * radius * radius;

    double slicesPerPizza = area / SLICE_AREA;

    double totalSlices = people * 4;

    double pizzas = ceil(totalSlices / slicesPerPizza);

    cout << "Tong so mieng pizza can: "
         << totalSlices << endl;

    cout << "So pizza can mua: "
         << pizzas << endl;

    return 0;
}