#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    cout << "Enter a string: ";
    getline(cin, str);

    cout << "Duplicate characters: ";
    bool found = false;
    int n = str.length();
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (str[i] == str[j]) {
                cout << str[i] << " ";
                found = true;
                break;
            }
        }
    }
    if (!found) cout << "None";
    cout << endl;

    return 0;
}
