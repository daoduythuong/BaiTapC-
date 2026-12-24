#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double fee = 2500;

    cout << fixed << setprecision(2);

    for (int year = 1; year <= 6; year++) {
        fee = fee * 1.04;

        cout << "Nam " << year
             << ": $" << fee << endl;
    }

    return 0;
}