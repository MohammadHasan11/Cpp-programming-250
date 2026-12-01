#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, original, temp, digits = 0, sum = 0;
    cout << "Enter a number: ";
    cin >> n;

    original = n;
    temp = n;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    temp = n;
    int pos = digits;
    while (temp > 0) {
        int digit = temp % 10;
        sum += pow(digit, pos);
        pos--;
        temp /= 10;
    }

    if (sum == original) cout << "Disarium Number" << endl;
    else cout << "Not a Disarium Number" << endl;

    return 0;
}
