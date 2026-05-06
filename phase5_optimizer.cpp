#include <iostream>
using namespace std;

int main() {
    cout << "Optimized Code:\n";

    cout << "rev = 0\n";
    cout << "while(num != 0)\n";
    cout << "{\n";
    cout << "  rev = rev * 10 + (num % 10)\n";
    cout << "  num = num / 10\n";
    cout << "}\n";

    cout << "if(temp == rev)\n";
    cout << "  print \"Palindrome\"\n";
    cout << "else\n";
    cout << "  print \"Not Palindrome\"\n";

    return 0;
}