#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    string rev = "";
    int n = str.length();
    for (int i = n - 1; i >= 0; i--) {
        rev += str[i];
    }

    if (str == rev) {
        cout << "The string is a Palindrome." << endl;
    } else {
        cout << "The string is not a Palindrome." << endl;
    }

    return 0;
}
