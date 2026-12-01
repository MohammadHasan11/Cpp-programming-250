#include <iostream>
using namespace std;

int main() {
    long long n;
    cout << "Enter a number: ";
    cin >> n;

    long long sq = n * n;
    bool isAutomorphic = true;
    long long tempN = n, tempSq = sq;

    while (tempN > 0) {
        if (tempN % 10 != tempSq % 10) {
            isAutomorphic = false;
            break;
        }
        tempN /= 10;
        tempSq /= 10;
    }

    if (isAutomorphic) cout << "Automorphic Number" << endl;
    else cout << "Not an Automorphic Number" << endl;

    return 0;
}
