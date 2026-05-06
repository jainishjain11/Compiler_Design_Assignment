#include <iostream>
using namespace std;

int main() {
    string stmt = "int num = 121;";

    if (stmt.find("int") != string::npos && stmt.find(";") != string::npos) {
        cout << "Syntax is Correct\n";
    } else {
        cout << "Syntax Error\n";
    }

    return 0;
}