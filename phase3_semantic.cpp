#include <iostream>
#include <typeinfo>   // ✅ REQUIRED for typeid
using namespace std;

int main() {
    int num = 121;
    int rev = 0;

    cout << "Semantic Analysis:\n";

    if (typeid(num) == typeid(rev)) {
        cout << "Type Check Successful\n";
    } else {
        cout << "Type Mismatch Error\n";
    }

    return 0;
}