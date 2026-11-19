#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter order of square matrix: ";
    cin >> n;

    int matrix[n][n];
    bool isUpper = true;
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
            if (i > j && matrix[i][j] != 0) {
                isUpper = false;
            }
        }
    }

    if (isUpper) cout << "It is an Upper Triangular Matrix." << endl;
    else cout << "It is not an Upper Triangular Matrix." << endl;

    return 0;
}
