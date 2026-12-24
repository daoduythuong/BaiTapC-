#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int number1 = rand() % 900 + 100;
    int number2 = rand() % 900 + 100;

    int answer = number1 + number2;

    cout << "  " << number1 << endl;
    cout << "+ " << number2 << endl;
    cout << "--------" << endl;

    cout << "Nhan Enter de xem dap an...";
    cin.get();

    cout << "Dap an: " << answer << endl;

    return 0;
}