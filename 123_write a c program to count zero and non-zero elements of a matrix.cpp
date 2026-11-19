#include <iostream>
using namespace std;

int main() {
    int rows, cols, zeroCount = 0, nonZeroCount = 0;
    cout << "Enter rows and columns: ";
    cin >> rows >> cols;

    int matrix[rows][cols];
    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
            if (matrix[i][j] == 0) zeroCount++;
            else nonZeroCount++;
        }
    }

    cout << "Zero elements: " << zeroCount << endl;
    cout << "Non-zero elements: " << nonZeroCount << endl;

    return 0;
}
