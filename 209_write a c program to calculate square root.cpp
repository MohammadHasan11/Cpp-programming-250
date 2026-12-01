#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double n;
    cout << "Enter a number: ";
    cin >> n;

    if (n < 0) {
        cout << "Square root of negative number is not real." << endl;
    } else {
        cout << "Square Root: " << sqrt(n) << endl;
    }

    return 0;
}
