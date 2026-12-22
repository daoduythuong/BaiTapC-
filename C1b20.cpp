#include<iostream>
#include <cmath>
using namespace std;
int main()
{
     double height = 6;
    double length = 100;
    double coverage = 340;
    int coats = 2;

    double area = height * length;
    double totalArea = area * coats;
    double gallons = totalArea / coverage;

    cout << "Dien tich hang rao: "
         << area << " feet vuong" << endl;

    cout << "Dien tich can son: "
         << totalArea << " feet vuong" << endl;

    cout << "So gallon son can dung: "
         << gallons << endl;

    cout << "So gallon can mua: "
         << ceil(gallons) << endl;

    return 0;
}