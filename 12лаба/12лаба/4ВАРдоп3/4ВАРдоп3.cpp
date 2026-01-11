// 4ВАРдоп3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include<ctime>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    int n, m;

    cout << "Введите размер массива A и B : ";
    cin >> n >> m;

    cout << endl;
    int* A = new int(n);
    int* B = new int(m);

    int maxVal = 0;
    int* pntr;

    cout << "Первый массив: ";

    for (pntr = A; pntr < (A + n); pntr++) {
        *pntr = rand() % 99;
        cout << (*pntr) << " ";
    }

    cout << endl;
    cout << "Второй массив: ";

    for (pntr = B; pntr < (B + m); pntr++) {
        *pntr = rand() % 99;
        cout << (*pntr) << " ";
    }

    cout << endl;

    for (int i = 0; i < n; i++) {
        if (A[i] > maxVal) {
            maxVal = A[i];
        }
    }
    for (int i = 0; i < m; i++) {
        if (maxVal == B[i]) {
            cout << "Максимальный элемент содержится во втором массиве! ";
            break;
        }
    }

    cout << endl;
    cout << "2 ЗАДАНИЕ!!" << endl;

    int size;
    cout << "Введите размер массива: ";
    cin >> size;

    int* k = new int(size);

    cout << endl;
    cout << "Исходный массив: ";

    for (pntr = k; pntr < (k + size); pntr++) {
        cin >> (*pntr);
    }
    cout << endl;

    int counter = 0;
    bool unique; 

    for (int i = 0; i < size; i++) {
        unique = true; 
        for (int j = 0; j < i; j++) {  
            if (k[i] == k[j]) {
                unique = false; 
                break;
            }
        }
        if (unique) {
            counter++; 
        }
    }


    cout << "Количество уникальных элементов : " << counter;

    delete[] A;
    delete[] B;
    delete[] k;

    return 0;
}
