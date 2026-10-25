#include <iostream>
using namespace std;

int main() {
    int rows, cols, sum = 0;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    int matrix[rows][cols];
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
            sum += matrix[i][j];
        }
    }

    cout << "Sum of all elements: " << sum << endl;
    return 0;
}
