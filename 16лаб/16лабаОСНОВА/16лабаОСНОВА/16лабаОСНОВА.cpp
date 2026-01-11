#include <ctime>
#include <iostream>
#include<cstring>
#include<Windows.h>

using namespace std;

void createMatrix(int** Array, int numOfSctoke, int numOfColumns) {

    int maxElem = 0, maxIndexI, maxIndexJ0;

    for (int i = 0; i < numOfSctoke; i++) {
        for (int j = 0; j < numOfColumns; j++) {
            Array[i][j] = 1 + rand() % 50;
            cout << Array[i][j] << " ";
            if (Array[i][j] > maxElem) {
                maxElem = Array[i][j];
                maxIndexI = i;
                maxIndexJ0 = j;
            }
        }
        cout << endl;
    }

    int counter = 0;

    for (int i = 0; i < numOfSctoke; i++) {
        for (int j = 0; j < numOfColumns; j++) {
            if (Array[i][j] == maxElem) {
                counter++;
            }
        }
    }

    int sum = 0;
    for (int i = 1; i < numOfSctoke; i++) {
        for (int j = 0; j < numOfColumns; j++) {
            if (j<(i)) {
                sum+= Array[i][j];
            }
        }
    }
    cout <<"Максимальный элемент: "<<maxElem<<endl;
    cout << "Расположение максимального элемента - строка:  " << maxIndexI <<" столбец: " << maxIndexJ0 << endl;
    cout << "Количество максимальных элементов: "<<counter<< endl;
    cout << "Сумма под диагональю: " << sum<< endl;
}

void changeStroke(char* stroke, int length) {
    for (int i = 0; i < length; i++) {
        if (stroke[i] == 'c') {
            stroke[i + 1] = '*';
        }
    }

    cout << "Измененная строка: " << endl;
    for (int i = 0; i < length; i++) {
        cout << stroke[i];
    }
}

int main()
{
    setlocale(LC_ALL, "RUS");

    srand(time(NULL));

    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    cout << "Вас приветствует 11 вариант лабораторной работы №16" << '\n' << "Пожалуйста, выберите функцию к использованию: "<<endl;
    int variant;
    cout << "1 - Создать матрицу и выссчитать максимальный элемент " << endl;
    cout << "2 - Ввести строку(латинскими) и изменить символы за 'c' " << endl;

    cout << "Введите вариант: ";

    cin >> variant;

    switch(variant){
    case 1: {
        int n, m;

        cout << "Введите размер матрицы n*m : ";
        cin >> n >> m;
        cout << endl;

        int** A = new int* [n];

        for (int i = 0; i < n; i++) {
            A[i] = new int[m];
        }

        createMatrix(A, n, m);

        cout << endl;
        for (int i = 0; i < n; i++) {
            delete[] A[i];
        }

        delete[]A;
        break;
    }
    case 2: {
        char* stroke = new char[256];
        cout << "Введите строку для замены: ";
        cin >> stroke;

        int length = strlen(stroke);

        changeStroke(stroke, length);

        delete[]stroke;
        break;
    }
    default:{
        cout << "Введите один из уже предложенных вариантов!!";
     }
           break;
    }

    return 0;
}
