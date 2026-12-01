#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    cin >> n;

    long long sum = (long long)n * (n + 1) / 2;
    cout << "Sum: " << sum << endl;

    return 0;
}
