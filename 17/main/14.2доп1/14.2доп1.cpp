#include<ctime>
#include <iostream>

using namespace std;
int numOfColum(int** Matrix, int numOfStroke, int numOfColums, int& numberOfColum ) {

    for (int i = 0; i < numOfColums; i++) {
        bool isPositive = false;
        if (Matrix[0][i] >= 0) {
            for (int k = 0; k < numOfStroke; k++) {
                if (Matrix[k][i] < 0) {
                    isPositive = false;
                    break;
                }
                else {
                    isPositive = true;

                }
            }
        }
        if (isPositive) {
            numberOfColum = i;
            return numberOfColum;
        }
    }
}

int changedMatrix(int** Matrix, int numOfStroke, int numOfColums, int& numberOfColum) {
    cout << "Измененный столбец перед положительным : " << endl;
    for (int i = 0; i < numOfStroke; i++) {
        for (int j = 0; j < numOfColums; j++) {
            if (j == numberOfColum - 1) {
                cout << (-1) * Matrix[i][j] << " "; 
            }
        }
        cout << endl;
    }
    return 1;
}

int main()
{
    setlocale(LC_ALL, "rus");

    srand(time(NULL));


    cout << "Введите размер матрицы n*m : " << endl;
    int n, m;
    cin >> n >> m;
    int** A = new int* [n];

    for (int i = 0; i < n; i++) {
        A[i] = new int[m];
    }

    cout << "Исходная матрица : " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            A[i][j] = -7 + rand() % 25;
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    int sum = 0, numberOfColum = 0;

    numOfColum(A, n, m, numberOfColum);

    cout << "Номер первой положительной колонки матрицы : " << numberOfColum << endl;

    changedMatrix(A, n, m, numberOfColum);

    for (int i = 0; i < n; i++) {
        delete[] A[i];
    }

    delete[]A;
}
