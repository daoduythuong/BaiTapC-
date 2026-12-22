#include<iostream>
using namespace std;
int main()
{
     double newYork = 85;
    double denver = 88;
    double phoenix = 106;

    newYork = newYork * 1.02;
    denver = denver * 1.02;
    phoenix = phoenix * 1.02;

    cout << "Nhiet do New York: " << newYork << " F" << endl;
    cout << "Nhiet do Denver: " << denver << " F" << endl;
    cout << "Nhiet do Phoenix: " << phoenix << " F" << endl;

    return 0;
}