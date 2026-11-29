#include <iostream>
#include <string>
using namespace std;

int main() {
    string str, result = "";
    char ch;
    cout << "Enter a string: ";
    getline(cin, str);
    cout << "Enter character to remove: ";
    cin >> ch;

    for (int i = 0; i < str.length(); i++) {
        if (str[i] != ch) {
            result += str[i];
        }
    }

    cout << "String after removal: " << result << endl;

    return 0;
}
