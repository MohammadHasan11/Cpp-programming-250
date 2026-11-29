#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    char ch;
    cout << "Enter a string: ";
    getline(cin, str);
    cout << "Enter character to find: ";
    cin >> ch;

    int pos = -1;
    for (int i = 0; i < str.length(); i++) {
        if (str[i] == ch) {
            pos = i;
            break;
        }
    }

    if (pos != -1) cout << "First occurrence at index: " << pos << endl;
    else cout << "Character not found." << endl;

    return 0;
}
