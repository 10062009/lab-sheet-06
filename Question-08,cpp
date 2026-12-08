#include <iostream>
using namespace std;

int main() {
    int rows, columns;
    int A[10][10], B[10][10], C[10][10];

    cout << "Enter rows and columns: ";
    cin >> rows >> columns;

    cout << "Enter first matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cin >> A[i][j];
        }
    }

    cout << "Enter second matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cin >> B[i][j];
        }
    }

    // Add both matrices
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    cout << "Addition of matrices:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < columns; j++) {
            cout << C[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
