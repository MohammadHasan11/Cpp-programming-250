#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    long long sum = (long long)n * (n + 1) * (2 * n + 1) / 6;
    cout << "Sum of squares: " << sum << endl;

    return 0;
}
