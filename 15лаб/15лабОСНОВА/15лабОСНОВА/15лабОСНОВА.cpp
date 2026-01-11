#pragma warning(disable : 4996)
#include <iostream>
#include<stdio.h>
#include<stdlib.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    int n;

    int* pntr;

    bool isNull = false;
    
    printf("Введите размер массива: ");
    scanf("%d", &n);

    if (!(pntr = (int*)malloc(n * sizeof(int)))) {
        puts("Не достаточно памяти((");
        return 0;
    }

    int minVal = n;

    printf("Введите массив: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", pntr + i);
        if (*(pntr + i) == 0) {
            if (i < minVal) {
                minVal = i;
            }
        }
    }
    
    printf("Минимальный индекс нулевого элемента: ");
    printf("%d", minVal);

    free(pntr);
    
    //2заданиеС++

    int m = 4;
    int** ptr = new int*[m];

    for (int i = 0; i < m; i++) {
        ptr[i] = new int[m];

    }

    cout << endl;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (i == j) {
                ptr[i][j] = -5 + rand() % 20;
            }
            else {
                ptr[i][j] = 0;
            }
            cout << ptr[i][j] << " ";
        }
        cout << "\n";
    }
    for (int i = 0; i < m; i++) {
        delete[]ptr[i];

    }

    delete[]ptr;

}
