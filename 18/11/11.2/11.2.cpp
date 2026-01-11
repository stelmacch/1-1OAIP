#include<ctime>
#include <iostream>

using namespace std;

int MinElemOfMatrix(int** A, int numOfRows, int numOfColums) {
    cout << "Исходная матрица: " << endl;
    for (int i = 0; i < numOfRows; i++) {
        for (int j = 0; j < numOfColums; j++) {
            A[i][j] = -5 + rand() % 25;
            cout << A[i][j] << " ";
        }
        cout << endl;
    }

    int minElem = A[0][0];

    for (int i = 0; i < numOfRows; i++) {
        for (int j = 0; j < numOfColums; j++) {
            if (A[i][j] < minElem)
                minElem = A[i][j];
        }
    }

    return minElem;
}

int main()
{
    setlocale(LC_ALL, "RUS");

    srand(time(NULL));

    int n, numOfIteration = 1;
    cout << "Введите количество матриц : ";
    cin >> n;

    cout << endl;

    while (numOfIteration <= n) {/////дописать
        int m, l;
        cout << "Введите размер матрицы m*l : ";
        cin >> m >> l;

        int** A = new int* [m];

        for (int i = 0; i < m; i++) {
            A[i] = new int[l];
        }

        cout << "Минимальный элемент : " << MinElemOfMatrix(A, m, l)<<endl<<endl;

        for (int i = 0; i < m; i++) {
            delete[] A[i];
        }
        delete[] A;

        numOfIteration++;
    }
}
