#include <iostream>
#include <string>
using namespace std;

int main() {
    string str, sub;
    cout << "Enter main string: ";
    getline(cin, str);
    cout << "Enter substring to search: ";
    getline(cin, sub);

    size_t pos = str.find(sub);
    if (pos != string::npos) {
        cout << "Substring found at index: " << pos << endl;
    } else {
        cout << "Substring not found." << endl;
    }

    return 0;
}
