#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int age;
    string city;
    string college;
    string profession;
    string animal;
    string petName;

    cout << "Nhap ten: ";
    getline(cin, name);

    cout << "Nhap tuoi: ";
    cin >> age;
    cin.ignore();

    cout << "Nhap ten thanh pho: ";
    getline(cin, city);

    cout << "Nhap ten truong dai hoc: ";
    getline(cin, college);

    cout << "Nhap chuyen nganh: ";
    getline(cin, profession);

    cout << "Nhap loai dong vat: ";
    getline(cin, animal);

    cout << "Nhap ten thu cung: ";
    getline(cin, petName);

    cout << "\n===== CAU CHUYEN =====" << endl;

    cout << "There once was a person named " << name
         << " who lived in " << city
         << ". At the age of " << age
         << ", " << name
         << " went to college at " << college
         << ". " << name
         << " graduated and went to work as a "
         << profession << ". Then, " << name
         << " adopted a(n) " << animal
         << " named " << petName
         << ". They both lived happily ever after!";

    return 0;
}