// Given an m x n integer matrix matrix, if an element is 0, set its entire row and column to 0's.
//  You must do it in place.
//  Input : 
// 1  1  1
//  1  0  1
//  1  1  1
//  Output : 
// 1   0   1
//  0  0  0
//  1   0   1

#include <iostream>
using namespace std;

int main() {
    int n, m;
    cout << "Enter the size of the row: ";
    cin >> n;
    cout << "Enter the size of the column: ";
    cin >> m;

    int matrix[n][m];
    cout << "Enter the elements of the matrix:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> matrix[i][j];
        }
    }

    // Arrays to mark rows and columns that need to be zeroed
    int row[n] = {0};  // Initializes all elements to 0
    int col[m] = {0};  // Initializes all elements to 0

    // **First pass**: Mark the rows and columns
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (matrix[i][j] == 0) {
                row[i] = 1;
                col[j] = 1;
            }
        }
    }

    // **Second pass**: Update the matrix
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (row[i] == 1 || col[j] == 1) {
                matrix[i][j] = 0;
            }
        }
    }

    // Display the final matrix
    cout << "Output:" << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
