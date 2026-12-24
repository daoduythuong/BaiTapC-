#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("lineUp.txt");

    if (!inputFile) {
        cout << "Khong the mo file lineUp.txt!" << endl;
        return 1;
    }

    string name;
    string firstName, lastName;

    bool first = true;

    while (getline(inputFile, name)) {
        if (name.empty()) {
            continue;
        }

        if (first) {
            firstName = name;
            lastName = name;
            first = false;
        } else {
            if (name < firstName) {
                firstName = name;
            }

            if (name > lastName) {
                lastName = name;
            }
        }
    }

    inputFile.close();

    if (first) {
        cout << "File khong co ten hoc sinh!" << endl;
    } else {
        cout << "Hoc sinh dung dau hang: "
             << firstName << endl;

        cout << "Hoc sinh dung cuoi hang: "
             << lastName << endl;
    }

    return 0;
}