#include <iostream>
#include <string>
using namespace std;

int main() {
    string str1;
    cout << "Enter source string: ";
    getline(cin, str1);

    string str2 = str1;

    cout << "Copied string: " << str2 << endl;

    return 0;
}
