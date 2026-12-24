#include <iostream>
using namespace std;

int main() {
    double F;

    cout << "Celsius\tFahrenheit" << endl;

    for (int C = 0; C <= 20; C++) {
        F = (9.0 / 5) * C + 32;

        cout << C << "\t" << F << endl;
    }

    return 0;
}