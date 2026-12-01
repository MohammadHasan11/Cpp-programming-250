#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, original, temp, digits = 0, sum = 0;
    cout << "Enter an integer: ";
    cin >> n;

    original = n;
    temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    while (temp > 0) {
        sum += pow(temp % 10, digits);
        temp /= 10;
    }

    if (sum == original) cout << "Armstrong Number" << endl;
    else cout << "Not an Armstrong Number" << endl;

    return 0;
}
