#include<ctime>
#include <iostream>

using namespace std;
int positiveRow(int** Matrix, int sizeFor, int &numOfRow) {

    for (int i = 0; i < sizeFor; i++) {
        bool isPositive = true;
        for (int j = 0; j < sizeFor; j++) {
            if (Matrix[i][j] >= 0) {
                isPositive = true;
            }
            else {
                isPositive = false;
                break;
            }
        }
        if (isPositive) {
            numOfRow = i;
            return numOfRow;
        }
    }

}
void changeMatrix(int** Matrix,int sizeFor, int &numOfRow) {
    for (int i = 0; i < sizeFor; i++) {
        for (int j = 0; j < sizeFor; j++) {
            if (i == numOfRow) {
                if (i == 0) {
                    cout << (-1) * Matrix[sizeFor - 1][j] << " ";
                }
                else {
                    cout << (-1) * Matrix[i - 1][j] << " ";
                }
            }
        }
    }
}

int main()
{
    setlocale(LC_ALL, "rus");

    srand(time(NULL));


    cout << "Введите размер матриц n*n : " << endl;
    int n;
    cin >> n;
    int** A = new int* [n];

    for (int i = 0; i < n; i++) {
        A[i] = new int[n];
    }

    cout << "Исходная матрица A : " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            A[i][j] = -8 + rand() % 25;
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    
    int numOfRow = 0;
    positiveRow(A, n, numOfRow);

    cout << "Первая строка положительных элементов : " << numOfRow << endl;

    changeMatrix(A, n, numOfRow);

    for (int i = 0; i < n; i++) {
        delete[] A[i];
    }

    delete[] A;
}
