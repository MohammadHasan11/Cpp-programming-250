#include <iostream>
using namespace std;

int getNumber() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    return num;
}

int main() {
    int n = getNumber();
    cout << "You entered: " << n << endl;

    return 0;
}
