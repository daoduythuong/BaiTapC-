#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("People.txt");

    if (!inputFile) {
        cout << "Khong the mo file People.txt!" << endl;
        return 1;
    }

    int population;
    int years[6] = {1900, 1920, 1940, 1960, 1980, 2000};

    cout << "TANG TRUONG DAN SO PRAIRIEVILLE" << endl;
    cout << "(Moi dau * dai dien cho 1000 nguoi)" << endl;

    for (int i = 0; i < 6; i++) {
        if (!(inputFile >> population)) {
            cout << "File khong du du lieu!" << endl;
            return 1;
        }

        cout << years[i] << " ";

        int stars = population / 1000;

        for (int j = 0; j < stars; j++) {
            cout << "*";
        }

        cout << endl;
    }

    inputFile.close();

    return 0;
}