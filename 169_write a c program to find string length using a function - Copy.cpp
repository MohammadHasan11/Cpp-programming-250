#include <iostream>
#include <string>
using namespace std;

int stringLength(string str) {
    int len = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        len++;
    }
    return len;
}

int main() {
    string str;
    cout << "Enter a string: ";
    cin >> str;

    cout << "Length: " << stringLength(str) << endl;

    return 0;
}
