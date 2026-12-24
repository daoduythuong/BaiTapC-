#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double angle;

    cout << "Nhap goc (radians): ";
    cin >> angle;

    double sine = sin(angle);
    double cosine = cos(angle);
    double tangent = tan(angle);

    cout << fixed << setprecision(4);

    cout << "Sin = " << sine << endl;
    cout << "Cos = " << cosine << endl;
    cout << "Tan = " << tangent << endl;

    return 0;
}