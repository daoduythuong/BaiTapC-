#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int secretNumber = rand() % 100 + 1;
    int guess;

    do {
        cout << "Doan mot so tu 1 den 100: ";
        cin >> guess;

        if (guess > secretNumber) {
            cout << "Rat cao, hay thu lai!" << endl;
        } else if (guess < secretNumber) {
            cout << "Rat thap, hay thu lai!" << endl;
        } else {
            cout << "Chuc mung! Ban da doan dung!" << endl;
        }

    } while (guess != secretNumber);

    return 0;
}