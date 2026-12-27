#include <iostream>
using namespace std;

class Matrix {
    int rows;
    int cols;
    int data[10][10];

public:
    Matrix(int m, int n): rows(m), cols(n) {}

    void input() {
        cout << "Enter elements (" << rows << "x" << cols << "):\n";
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cin >> data[i][j];
            }
        }
    }

    void display() {
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                cout << data[i][j] << " ";
            }
            cout << endl;
        }
    }

    friend Matrix addMatrices(Matrix m1, Matrix m2);
    friend Matrix multiplyMatrices(Matrix m1, Matrix m2);
};

Matrix addMatrices(Matrix m1, Matrix m2) {
    Matrix result(m1.rows, m1.cols);

    for (int i = 0; i < m1.rows; i++) {
        for (int j = 0; j < m1.cols; j++) {
            result.data[i][j] = m1.data[i][j] + m2.data[i][j];
        }
    }

    return result;
}

Matrix multiplyMatrices(Matrix m1, Matrix m2) {
    Matrix result(m1.rows, m2.cols);

    for (int i = 0; i < m1.rows; i++) {
        for (int j = 0; j < m2.cols; j++) {
            result.data[i][j] = 0;
            for (int k = 0; k < m1.cols; k++) {
                result.data[i][j] += m1.data[i][k] * m2.data[k][j];
            }
        }
    }

    return result;
}

// Matrix operator+(const Matrix m1, const Matrix m2) {
//     Matrix result(m1.rows, m1.columns);

//     for(int i = 0; i < m1.rows; i++) {
//         for(int j = 0; j < m1.columns; j++) 
//             result.data[i][j] = m1.data[i][j] + m2.data[i][j];
//     }
//     return result;
// }

// Matrix operator*(const Matrix m1, const Matrix m2) {
//     Matrix result(m1.rows, m2.columns);

//     for(int i = 0; i < m1.rows; i++) {
//         for(int j = 0; j < m2.columns; j++) {
//             result.data[i][j] = 0;
//             for(int k = 0; k < m1.columns; k++)
//                 result.data[i][j] += m1.data[i][k] * m2.data[k][j];
//         }
//     }
//     return result;
// }

int main() {
    int r1, c1, r2, c2;

    cout << "Enter rows and columns for Matrix 1: \n";
    cin >> r1 >> c1;
    cout << "Enter rows and columns for Matrix 2: \n";
    cin >> r2 >> c2;

    Matrix mat1(r1, c1);
    Matrix mat2(r2, c2);

    cout << "\n--- Matrix 1 ---\n";
    mat1.input();
    mat1.display();

    cout << "\n--- Matrix 2 ---\n";
    mat2.input();
    mat2.display();


    if (r1 == r2 && c1 == c2) {
        Matrix sum = addMatrices(mat1, mat2);
        cout << "\n--- Sum of Matrices ---\n";
        sum.display();
    } else {
        cout << "\nAddition not possible (dimensions must match).\n";
    }

    if (c1 == r2) {
        Matrix multiply = multiplyMatrices(mat1, mat2);
        cout << "\n--- Multiplication of Matrices ---\n";
        multiply.display();
    } else {
        cout << "\nMultiplication not possible (Matrix 1 cols must equal Matrix 2 rows).\n";
    }

    return 0;
}