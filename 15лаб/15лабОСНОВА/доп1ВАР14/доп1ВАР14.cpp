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

    bool isNull = false;

    printf("Введите размер массива: ");
    scanf("%d", &n);

    if (!(pntr = (int*)malloc(n * sizeof(int)))) {
        puts("Не достаточно памяти((");
        return 0;
    }


    int myNum, maxElem = 0, counter = 0, index = 0;
    printf("Введите число, больше которого ищем элементы : ");
    scanf("%d", &myNum);

    printf("Массив: ");
    for (int i = 0; i < n; i++) {
        *(pntr + i) = 1 + rand() % 50;
        printf("%d", *(pntr + i));
        printf(" ");
        if (*(pntr + i) > myNum) {
            counter++;
        }
        if (*(pntr + i) > maxElem) {
            maxElem = *(pntr + i);
            index = i;
        }
        
    }
    printf("\n");
    printf("Максимальный элемент массива : ");
    printf("%d", maxElem);
    printf("\n");
    printf("Его индекс : ");
    printf("%d", index);
    printf("\n");

    index++;
    int result = 1;
    if (index != (n - 1)) {
        for (int i = index; i < n; i++) {
            result *= (*(pntr + i));
        }
    }
    else {
        printf("Нет таких элементов, максимальный - крайний");
    }

    printf("Количество элементов, больше заданного пользователем: ");
    printf("%d",counter);
    printf("\n");
    printf("Произведение элементов, стоящих после максимального: ");
    printf("%d", result);

    //2заданиеС++

    int m = 4;
    int** ptr = new int* [m];

    for (int i = 0; i < m; i++) {
        ptr[i] = new int[m];

    }

    cout << endl;

    int numOfStroke = 0;
    int myVal = 0;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            ptr[i][j] = -5 + rand() % 10;
            cout << ptr[i][j] << " ";
            if (ptr[i][j] == 0) {
                numOfStroke = i;
            }
        }
        cout << endl;
    }
    cout <<"Номер строки, содержащей ноль : " << numOfStroke << endl;

    for (int i = 0; i < m; i++) {
        if (i == numOfStroke) {
            myVal = ptr[i][0];
            cout << "Первый элемент этой строки : " << myVal << endl;
        }
    }

    cout << "Новая матрица : " << endl;

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            ptr[i][j] -= myVal;
            cout << ptr[i][j] << " ";
        }
        cout << endl;
    }
    for (int i = 0; i < m; i++) {
        delete[]ptr[i];

    }

    delete[]ptr;
}
