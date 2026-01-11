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
    
    int n;

    int* pntr;

    printf("Введите размер массива: ");
    scanf("%d", &n);

    if (!(pntr = (int*)malloc(n * sizeof(int)))) {
        puts("Недостаточно памяти((");
        return 0;
    }

    int counter = 0;
    int index = 0;
    int minElem;

    printf("Массив: ");
    for (int i = 0; i < n; i++) {
        *(pntr + i) = -10 + rand() % 20;
        printf("%d", *(pntr + i));
        printf(" ");
        if (i == 0) {
            minElem = *(pntr + i);
        };
        if (*(pntr + i) < 0) {
            counter++;
        }
        if (*(pntr + i) < minElem) {
            minElem = *(pntr + i);
            index = i;
        }

    }

    int sum = 0;
    index++;
    for (int i = index; i < n; i++) {
        sum += *(pntr + i);
    }

    printf("\n");
    printf("Количество отрицательных элементов : ");
    printf("%d", counter);
    printf("\n");
    printf("Сумма элементов, стоящих после минимального : ");
    printf("%d", sum);
    
    //2заданиеС++

    int m = 4;
    int** ptr = new int* [m];

    for (int i = 0; i < m; i++) {
        ptr[i] = new int[m];

    }

    cout << endl;

    int counter2 = 0;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            ptr[i][j] = -5 + rand() % 10;
            cout << ptr[i][j] << " ";
            if (j == 0) {
                if (ptr[i][j] > 0) {
                    counter2++;
                }
            }
        }
        cout << endl;
    }

    cout << "Кол-во положительных элементов 1-го столбца : "<<counter2 << endl;
    cout << "Измененный последний столбец  : "<<endl;

    for (int i = 0; i < m; i++) {
        for (int j = (m-1); j < m; j++) {
            ptr[i][j] *= -1;
            cout << ptr[i][j] << " ";
        }
        cout << endl;
    }
    for (int i = 0; i < m; i++) {
        delete[]ptr[i];

    }

    delete[]ptr;
}
