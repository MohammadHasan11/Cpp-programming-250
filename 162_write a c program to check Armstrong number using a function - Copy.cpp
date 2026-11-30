#include <iostream>
#include <cmath>
using namespace std;

bool isArmstrong(int n) {
    int original = n, temp = n, digits = 0, sum = 0;
    while (temp > 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0) {
        sum += pow(temp % 10, digits);
        temp /= 10;
    }
    return sum == original;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    if (isArmstrong(n)) cout << "Armstrong Number" << endl;
    else cout << "Not an Armstrong Number" << endl;

    return 0;
}
