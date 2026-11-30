#include <iostream>
using namespace std;

double calculatePower(double base, int exp) {
    double result = 1;
    int absExp = exp < 0 ? -exp : exp;
    for (int i = 0; i < absExp; i++) {
        result *= base;
    }
    return exp < 0 ? 1.0 / result : result;
}

int main() {
    double base;
    int exp;
    cout << "Enter base and exponent: ";
    cin >> base >> exp;

    cout << "Result: " << calculatePower(base, exp) << endl;

    return 0;
}
