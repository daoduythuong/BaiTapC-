#include <iostream>
using namespace std;

int main() {
    double caloriesPerMinute = 3.6;

    for (int minutes = 5; minutes <= 30; minutes += 5) {
        double calories = minutes * caloriesPerMinute;

        cout << "Sau " << minutes << " phut: "
             << calories << " calories" << endl;
    }

    return 0;
}