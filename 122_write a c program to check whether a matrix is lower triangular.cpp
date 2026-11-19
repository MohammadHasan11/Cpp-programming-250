#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter order of square matrix: ";
    cin >> n;

    int matrix[n][n];
    bool isLower = true;
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
            if (i < j && matrix[i][j] != 0) {
                isLower = false;
            }
        }
    }

    if (isLower) cout << "It is a Lower Triangular Matrix." << endl;
    else cout << "It is not a Lower Triangular Matrix." << endl;

    return 0;
}
