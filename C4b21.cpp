#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int secretNumber = rand() % 100 + 1;
    int guess;
    int count = 0;

    do {
        cout << "Nhap so ban du doan: ";
        cin >> guess;

        count++;

        if (guess > secretNumber) {
            cout << "Rat cao, hay thu lai!" << endl;
        } else if (guess < secretNumber) {
            cout << "Rat thap, hay thu lai!" << endl;
        } else {
            cout << "Chuc mung! Ban da doan dung!" << endl;
            cout << "So lan ban da doan: " << count << endl;
        }

    } while (guess != secretNumber);

    return 0;
}