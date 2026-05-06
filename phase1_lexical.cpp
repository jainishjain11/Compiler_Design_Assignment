#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string code = "int num = 121, temp, rev = 0, digit;";
    stringstream ss(code);
    string token;

    cout << "Tokens:\n";
    while (ss >> token) {
        cout << token << endl;
    }

    return 0;
}