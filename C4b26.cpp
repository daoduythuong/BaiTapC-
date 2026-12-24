#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string name;
    string description;

    cout << "Enter your name: ";
    getline(cin, name);

    cout << "Describe yourself: ";
    getline(cin, description);

    ofstream outputFile("mywebpage.html");

    if (!outputFile) {
        cout << "Khong the tao file HTML!" << endl;
        return 1;
    }

    outputFile << "<!DOCTYPE html>\n";
    outputFile << "<html>\n";
    outputFile << "<head>\n";
    outputFile << "<title>Personal Web Page</title>\n";
    outputFile << "</head>\n";
    outputFile << "<body>\n";

    outputFile << "<h1>" << name << "</h1>\n";
    outputFile << "<hr>\n";
    outputFile << "<p>" << description << "</p>\n";

    outputFile << "</body>\n";
    outputFile << "</html>\n";

    outputFile.close();

    cout << "Da tao trang web ca nhan thanh cong!" << endl;

    return 0;
}