#pragma warning(disable : 4996)
#include <iostream>
#include<stdio.h>
#include<stdlib.h>
#include<ctime>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    srand(time(NULL));
    
    int n, m;

    int* pntr;

    printf("Введите размер матрицы n*m : ");
    scanf("%d", &n);
    scanf("%d", &m);

    if (!(pntr = (int*)malloc(n * sizeof(int)))) {
        puts("Недостаточно памяти((");
        return 0;
    }

    int sum = 0;

    printf("Массив : ");
    printf("\n");
    for (int i = 0; i < n; i++) {
            scanf("%d", (pntr + i));
     }
    int minElem = *(pntr + 0);

    for (int i = 0; i < n; i++) {
        if (*(pntr + i) < minElem) {
            minElem = *(pntr + i);
        }
    }
    int indexOne = 0, indexTwo = 0;

    for (int i = 0; i < n; i++) {
        if (*(pntr + i) < 0) {
            indexOne = i;
            break;
        }
    }
    for (int i = 0; i < n; i++) {
        if (*(pntr + i) < 0) {
            if (i!=indexOne) {
                indexOne = i;
                break;
            }
        }
    }
    printf("%d", indexOne);
    printf("\n");
    printf("%d", indexTwo);
    printf("\n");
    for (int i = indexOne+1; i < indexTwo; i++) {
        sum += *(pntr + i);
    }
    printf("\n");
    printf("%d", sum);
    printf("\n");

    free (pntr);

    //2заданиеС++
    
    const int n2 = 4, m2 = 6;
    int** ptr = new int* [n2];

    for (int i = 0; i < n2; i++) {
        ptr[i] = new int[m2];

    }

    cout << endl;
    int counter2 = 0;
    int withZero[m2] = { 0 };

    for (int i = 0; i < n2; i++) {
        for (int j = 0; j < m2; j++) {
            ptr[i][j] = -2 + rand() % 3;
            cout << ptr[i][j] << " ";

            if (ptr[i][j] == 0) {
                withZero[j] = 1;
            }
        }
        cout << endl;
    }

    for (int j = 0; j < m2; j++) {
            if (withZero[j]==0) {
                counter2++;
            }
    }

    cout << "Кол-во столбцов без нулей : " << counter2 << endl;

    for (int i = 0; i < n2; i++) {
        delete[]ptr[i];

    }

    delete[]ptr;
}
