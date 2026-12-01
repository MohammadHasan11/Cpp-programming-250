#include <iostream>
#include <cmath>
using namespace std;

int main() {
    long long n;
    cout << "Enter a number: ";
    cin >> n;

    if (n < 0) {
        cout << "Not a perfect square" << endl;
        return 0;
    }

    long long root = round(sqrt(n));
    if (root * root == n) cout << "Perfect Square" << endl;
    else cout << "Not a Perfect Square" << endl;

    return 0;
}
