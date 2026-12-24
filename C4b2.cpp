#include <iostream>
using namespace std;

int main() {
    for (int i = 0; i <= 127; i++) {
        if (i < 32 || i == 127) {
            cout << " ";
        } else {
            cout << char(i);
        }

        if ((i + 1) % 16 == 0) {
            cout << endl;
        }
    }

    return 0;
}