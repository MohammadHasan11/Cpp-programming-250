#include <iostream>
using namespace std;

int main() {
    int n, temp, sum = 0, product = 1;
    cout << "Enter a number: ";
    cin >> n;

    temp = n;
    while (temp > 0) {
        int digit = temp % 10;
        sum += digit;
        product *= digit;
        temp /= 10;
    }

    if (sum == product) cout << "Spy Number" << endl;
    else cout << "Not a Spy Number" << endl;

    return 0;
}
