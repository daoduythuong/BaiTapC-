#include<iostream>
using namespace std;
int main()
{
     double gallons = 20;
    double cityMPG = 23.5;
    double highwayMPG = 28.9;

    double cityMiles = gallons * cityMPG;
    double highwayMiles = gallons * highwayMPG;

    cout << "Quang duong trong thanh pho: "
         << cityMiles << " dam" << endl;

    cout << "Quang duong tren cao toc: "
         << highwayMiles << " dam" << endl;

    return 0;
}