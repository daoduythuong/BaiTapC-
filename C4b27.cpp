#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main() {
    ifstream inputFile("Steps.txt");

    if (!inputFile) {
        cout << "Khong the mo file Steps.txt!" << endl;
        return 1;
    }

    int daysInMonth[12] = {
        31, 28, 31, 30, 31, 30,
        31, 31, 30, 31, 30, 31
    };

    string monthNames[12] = {
        "January", "February", "March",
        "April", "May", "June",
        "July", "August", "September",
        "October", "November", "December"
    };

    int steps;
    double totalSteps = 0;

    cout << fixed << setprecision(2);

    for (int month = 0; month < 12; month++) {
        double monthlyTotal = 0;

        for (int day = 1; day <= daysInMonth[month]; day++) {
            if (!(inputFile >> steps)) {
                cout << "File Steps.txt khong du 365 gia tri!" << endl;
                return 1;
            }

            monthlyTotal += steps;
        }

        double average = monthlyTotal / daysInMonth[month];

        totalSteps += monthlyTotal;

        cout << monthNames[month]
             << ": " << average
             << " buoc/ngay" << endl;
    }

    inputFile.close();

    cout << "\nTong so buoc trong nam: "
         << totalSteps << endl;

    return 0;
}