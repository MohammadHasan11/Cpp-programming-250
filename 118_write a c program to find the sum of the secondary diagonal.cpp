#include <iostream>
using namespace std;

int main() {
    int n, sum = 0;
    cout << "Enter order of square matrix: ";
    cin >> n;

    int matrix[n][n];
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
            if (i + j == n - 1) {
                sum += matrix[i][j];
            }
        }
    }

    cout << "Sum of secondary diagonal: " << sum << endl;
    return 0;
}
