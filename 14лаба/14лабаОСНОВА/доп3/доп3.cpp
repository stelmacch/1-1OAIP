#include <iostream>
#include<vector>

using namespace std;

void bubbleSort(int* arr, int size)  // Сортировка пузырьком
{
    int tmp;

    for (int i = 0; i < size - 1; ++i)
    {
        for (int j = 0; j < size - 1; ++j)
        {
            if (arr[j + 1] < arr[j])
            {
                tmp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = tmp;
            }
        }
    }
}

int main()
{
    setlocale(LC_ALL, "rus");

    const int n = 3; //меняем размер

    int A[n][n];
    int newArr[n * n];

    srand(time(NULL));


    int maxVal = 0;
    int counter = 0;


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            A[i][j] = 1 + rand() % 20;
            cout << A[i][j] << " ";

            newArr[counter] = A[i][j];
            counter++;
        }
        cout << endl;
    }
    cout << endl;
    
    bubbleSort(newArr, n * n);
    cout << endl;
    for (int i = 0; i < counter; i++) {
        cout <<newArr[i]<< " ";
    }
    cout << endl<<endl;
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j) {
                A[i][j] = newArr[(n*n)-i-1];
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << A[i][j] << " ";
        }
        cout << endl;
    }
}
