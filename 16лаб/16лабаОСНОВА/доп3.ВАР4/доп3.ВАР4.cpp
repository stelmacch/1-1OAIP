#pragma warning(disable : 4996)
#include <ctime>
#include <iostream>
#include<cstring>
#include<Windows.h>

using namespace std;

void createMatrix(int** Matrix, int m, int n) {

    int** newMatrix = new int* [n];

    for (int i = 0; i < n; i++) {
        newMatrix[i] = new int[n];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            Matrix[i][j] = -5 + rand() % 10;
            newMatrix[i][j] = Matrix[i][j];
            cout << Matrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl;
    cout << "Измененная матрица : " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {

            if (i == 0) {
                Matrix[i][j] -= newMatrix[n-1][j];
                cout << Matrix[i][j] << " ";
            }
            else {
                Matrix[i][j] -= newMatrix[i - 1][j];
                cout << Matrix[i][j] << " ";

            }
        }
        cout << endl;
    }

}

void changeStroke(char* stroke, int lengthOfStroke) {

    int sum = 0;

    char* newStr = strtok(stroke, " ");

    while (newStr != NULL) {
        for (int i = 0; i < strlen(newStr); i++) {
            if (newStr[i] >= '0' && newStr[i] <= '9') {
                sum += atoi(newStr);
                break;
            }
        }

        newStr = strtok(NULL, " ");
    }

    cout <<"Сумма чисел в строке : " << sum << endl;
}


int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    setlocale(LC_ALL, "RUS");

    srand(time(NULL));

    cout << "Вас приветствует 4 вариант лабораторной работы №16" << '\n' << "Пожалуйста, выберите функцию к использованию: " << endl;
    int variant;
    cout << "1 - Создать матрицу n*n : " << endl;
    cout << "2 - Проверяем строку на цифры " << endl;

    cout << "Введите вариант: ";

    cin >> variant;

    switch (variant) {
    case 1: {
        int n;

        cout << "Введите размер матрицы n*n : ";
        cin >> n;
        cout << endl;

        int** A = new int* [n];

        for (int i = 0; i < n; i++) {
            A[i] = new int[n];
        }

        createMatrix(A, n, n);

        for (int i = 0; i < n; i++) {
            delete[]A[i];
        }
        delete[]A;

        break;
    }
    case 2: {
        char* stroke = new char[256];
        cout << "Введите строку для проверки: ";

        cin.ignore();
        cin.getline(stroke, 256);

        int length = strlen(stroke);

        changeStroke(stroke, length);

        delete[] stroke;

        break;
    }
    default: {
        cout << "Введите один из уже предложенных вариантов!!";
    }
           break;
    }

    return 0;
}