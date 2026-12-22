#include<iostream>
using namespace std;
int main()
{
    double customers = 16500;
    double energyDrinkRate = 0.15;
    double orangeRate = 0.58;

    double buyers = customers * energyDrinkRate;
    double orangeLovers = buyers * orangeRate;

    cout << "So khach hang mua nuoc tang luc: "
         << buyers << endl;

    cout << "So khach hang thich vi cam: "
         << orangeLovers << endl;

    return 0;
}