#include <iostream>
using namespace std;

int findMin(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    cout << "Minimum: " << findMin(num1, num2) << endl;

    return 0;
}
