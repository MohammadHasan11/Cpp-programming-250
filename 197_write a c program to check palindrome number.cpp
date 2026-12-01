#include <iostream>
using namespace std;

int main() {
    int n, original, reversed = 0;
    cout << "Enter an integer: ";
    cin >> n;

    original = n;
    while (n > 0) {
        reversed = reversed * 10 + (n % 10);
        n /= 10;
    }

    if (original == reversed) cout << "Palindrome Number" << endl;
    else cout << "Not a Palindrome Number" << endl;

    return 0;
}
