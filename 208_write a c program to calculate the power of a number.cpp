#include <iostream>
using namespace std;

int main() {
    double base, result = 1;
    int exp;
    cout << "Enter base and exponent: ";
    cin >> base >> exp;

    int absExp = exp < 0 ? -exp : exp;
    for (int i = 0; i < absExp; i++) {
        result *= base;
    }

    if (exp < 0) result = 1.0 / result;

    cout << "Result: " << result << endl;
    return 0;
}
