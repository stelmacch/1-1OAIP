#include<ctime>
#include <iostream>

using namespace std;
int sumOfStroke(int** Matrix, int numOfStroke, int numOfColums, int &sum, int &numberOfStroke) {

    for (int i = 0; i < numOfStroke; i++) {
        bool isPositive = true;
        for (int j = 0; j < numOfColums; j++) {
            if (Matrix[i][j] >= 0) {
                sum += Matrix[i][j];
            }
            else {
                isPositive = false;
                sum = 0;
                break;
            }
        }
        if (isPositive == true) {
            numberOfStroke = i;
            return numberOfStroke;
        }
    }
}

int main()
{
    setlocale(LC_ALL, "rus");

    srand(time(NULL));


    cout << "Введите размер матрицы n*m : " << endl;
    int n, m;
    cin >> n >> m;
    int** A = new int*[n];

    for (int i = 0; i < n; i++) {
        A[i] = new int[m];
    }

    cout << "Исходная матрица : " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            A[i][j] = 5 + rand() % 25;
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;

    int sum = 0, numberOfStroke = 0;

    sumOfStroke(A, n, m, sum, numberOfStroke);

    cout << "Номер первой положительной строки матрицы : " << numberOfStroke << endl;
    cout << "Сумма элементов этой строки : " << sum << endl;
    
    for (int i = 0; i < n; i++) {
        delete [] A[i];
    }

    delete[]A;
}
