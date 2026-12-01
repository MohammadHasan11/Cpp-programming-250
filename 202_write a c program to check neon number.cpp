#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    int sq = n * n;
    int sum = 0;
    while (sq > 0) {
        sum += sq % 10;
        sq /= 10;
    }

    if (sum == n) cout << "Neon Number" << endl;
    else cout << "Not a Neon Number" << endl;

    return 0;
}
