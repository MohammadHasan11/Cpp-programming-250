#include <iostream>
#include <climits>
using namespace std;

int main() {
    int rows, cols;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    int matrix[rows][cols];
    int max_val = INT_MIN;

    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
            if (matrix[i][j] > max_val) {
                max_val = matrix[i][j];
            }
        }
    }

    cout << "Maximum element: " << max_val << endl;
    return 0;
}
