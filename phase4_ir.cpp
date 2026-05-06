#include <iostream>
using namespace std;

int main() {
    cout << "Intermediate Code (3-Address Code):\n";

    cout << "temp = num\n";
    cout << "rev = 0\n";
    cout << "L1:\n";
    cout << "if num == 0 goto L2\n";
    cout << "digit = num % 10\n";
    cout << "rev = rev * 10 + digit\n";
    cout << "num = num / 10\n";
    cout << "goto L1\n";
    cout << "L2:\n";
    cout << "if temp == rev goto L3\n";
    cout << "print \"Not Palindrome\"\n";
    cout << "goto L4\n";
    cout << "L3:\n";
    cout << "print \"Palindrome\"\n";
    cout << "L4:\n";

    return 0;
}