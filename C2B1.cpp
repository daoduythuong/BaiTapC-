
#include <iostream>
using namespace std;
int main() 
{
    int gallons, dam;
    double mpg;
    cout << "Nhap so gallon xang xe co the chua: ";
    cin >> gallons;
    cout << "Nhap so dam xe co the di duoc: ";
    cin >> dam;
    mpg = (double)dam / gallons;
    cout << "So dam di duoc tren moi gallon xang la: "<< mpg << " dam/gallon" << endl;
    return 0;
}