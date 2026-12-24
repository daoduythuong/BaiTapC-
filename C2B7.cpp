#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string movie;
    int adultTickets, childTickets;

    cout << "Nhap ten phim: ";
    getline(cin, movie);

    cout << "Nhap so ve nguoi lon: ";
    cin >> adultTickets;

    cout << "Nhap so ve tre em: ";
    cin >> childTickets;

    double adultSales = adultTickets * 10;
    double childSales = childTickets * 6;

    double totalSales = adultSales + childSales;
    double theater = totalSales * 0.20;
    double distributor = totalSales * 0.80;

    cout << fixed << setprecision(2);

    cout << "Ten phim: " << movie << endl;
    cout << "Tong doanh thu: $" << totalSales << endl;
    cout << "Tien rap chieu phim: $" << theater << endl;
    cout << "Tien nha phan phoi: $" << distributor << endl;

    return 0;
}