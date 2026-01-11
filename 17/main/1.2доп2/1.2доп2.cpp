#include<ctime>
#include <iostream>

using namespace std;
bool positiveMatrix(int** Matrix1, int** Matrix2, int sizeFor) {

    bool isPositive1 = true;
    bool isPositive2 = true;

    for (int i = 0; i < sizeFor; i++) {
        for (int j = 0; j < sizeFor; j++) {
            if (Matrix1[i][j] < 0) {
                isPositive1 = false;
                break;
            }
        }
        if (!isPositive1) {
            return false;
        }
    }
    for (int i = 0; i < sizeFor; i++) {
        for (int j = 0; j < sizeFor; j++) {
            if (Matrix2[i][j] < 0) {
                isPositive2 = false;
                break;
            }
        }
        if (!isPositive2) {
            return false;
        }
    }
    return true;
        
}

int multiplyMatrix(int** Matrix1, int** Matrix2, int sizeFor, int** newMatrix, bool value) {
    if (value) {
        for (int i = 0; i < sizeFor; i++) {
            for (int j = 0; j < sizeFor; j++) {
                for (int k = 0; k < sizeFor; k++) {
                    newMatrix[i][j] += Matrix1[i][k] * Matrix2[k][j];
                }
            }
        }
     return 0;
    }
    return -1;
}


int main()
{
    setlocale(LC_ALL, "rus");

    srand(time(NULL));


    cout << "Введите размер матриц n*n : " << endl;
    int n;
    cin >> n;
    int** A = new int* [n];
    int** B = new int* [n];
    int** newMatrix = new int* [n];

    for (int i = 0; i < n; i++) {
        A[i] = new int[n];
        B[i] = new int[n];
        newMatrix[i] = new int[n];
    }

    cout << "Исходная матрица A : " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            A[i][j] = 0 + rand() % 25;
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
    cout << "Исходная матрица B : " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            B[i][j] = 0 + rand() % 25;
            cout << B[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            newMatrix[i][j] = 0; // инициализация
        }
    }

    bool value = positiveMatrix(A, B, n);

    cout << "Матрицы положительны? : " << value << endl;

    if (value) {
        multiplyMatrix(A, B, n, newMatrix, value);

        cout << "Результат - матрица C : " << endl;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                cout << newMatrix[i][j] << " ";
            }
            cout << endl;
        }
    }
    else {
        cout << "Одна из или обе содержат отрицательные элементы(((" << endl;
    }

    for (int i = 0; i < n; i++) {
        delete[] A[i];
        delete[] B[i];
        delete[] newMatrix[i];
    }

    delete[] A;
    delete[] B;
    delete[] newMatrix;
}
