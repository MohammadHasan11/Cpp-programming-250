#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter order of square matrix: ";
    cin >> n;

    int matrix[n][n];
    bool isIdentity = true;
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
            if (i == j && matrix[i][j] != 1) {
                isIdentity = false;
            } else if (i != j && matrix[i][j] != 0) {
                isIdentity = false;
            }
        }
    }

    if (isIdentity) cout << "It is an Identity Matrix." << endl;
    else cout << "It is not an Identity Matrix." << endl;

    return 0;
}
