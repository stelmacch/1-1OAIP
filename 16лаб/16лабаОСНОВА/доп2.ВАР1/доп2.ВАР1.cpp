#pragma warning(disable : 4996)
#include <ctime>
#include <iostream>
#include<cstring>
#include<Windows.h>

using namespace std;

void createMatrix(int** Matrix, int m, int n) {

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            Matrix[i][j] = -5 + rand() % 10;
            cout << Matrix[i][j] << " ";
        }
        cout << endl;
    }

    cout << endl;
    cout << "Измененная матрица : " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (i % 2 != 0) {
                if (Matrix[i][j] < 0) {
                    cout << (Matrix[i][j] * (-1)) << " ";
                }
                else {
                    cout << Matrix[i][j] << " ";
                }
            }
            else {
                cout << Matrix[i][j] << " ";
            }
        }
        cout << endl;
    }

}

void changeStroke(char* stroke, int lengthOfStroke) {
    for (int i = 0; i < lengthOfStroke; i++) {
        if (stroke[i - 1] == '.' || stroke[i - 1] == ' ') {
            if (stroke[i] >= 'A' && stroke[i] <= 'Я') {
                stroke[i] += 32;
                cout << stroke[i];
            }
            if (stroke[i] >= 'а' && stroke[i] <= 'я') {
                stroke[i] -= 32;
                cout << stroke[i];
            }
        }
        else {
            cout << stroke[i];
        }
    }
}


int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    setlocale(LC_ALL, "RUS");

    srand(time(NULL));

    cout << "Вас приветствует 1 вариант лабораторной работы №16" << '\n' << "Пожалуйста, выберите функцию к использованию: " << endl;
    int variant;
    cout << "1 - Создать матрицу n*m : " << endl;
    cout << "2 - Меняем строку " << endl;

    cout << "Введите вариант: ";

    cin >> variant;

    switch (variant) {
    case 1: {
        int n, m;

        cout << "Введите размер матрицы : ";
        cin >> n;
        cin >> m;
        cout << endl;

        int** A = new int*[n];

        for (int i = 0; i < n; i++) {
            A[i] = new int[m];
        }

        createMatrix(A, m, n);

        for (int i = 0; i < n; i++) {
            delete []A[i];
        }
        delete[]A;

        break;
    }
    case 2: {
        char* stroke = new char[256];
        cout << "Введите строку для модификаций : ";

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
