// 12лаба.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include<ctime>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    int n;
    cout << "Введите количество элементов массива: ";
    cin >> n;
    cout << endl;
    int* a = new int[n];
    int * pntr;
    srand(time(NULL));
    for (pntr = a; pntr < a + n; pntr++) {
        *pntr = rand() % 4;
        cout << *pntr<<" ";
    }

    int startNum = 0;

    for (int i = 0; i < n; i++) {
        if (*(a + i) == startNum) {
            startNum++;
            i = 0;
        }
    }
    delete [] a;

    cout << "Минимальный отсутствующий элемент: " << startNum<<endl;  

    int* b1 = new int[n];
    int* b2 = new int[n];

    cout << "2ЗАДАНИЕ!!" << endl<<endl;
    cout << "ПЕРВЫЙ массив: ";

    for (pntr = b1; pntr < b1 + n; pntr++) {
        *pntr = rand() % 99;
        cout << *pntr << " ";
    }

    cout << endl;
    cout << "ВТОРОЙ массив: ";

    for (pntr = b2; pntr < b2 + n; pntr++) {
        *pntr = rand() % 99;
        cout << *pntr << " ";
    }

    cout << endl;
    int z, counter1 = 0, counter2 = 0;

    cout << "Введите число z: ";
    cin >> z;
    cout << endl << endl;

    for (int j = 0; j <n; j++) {
        if (b1[j] < z) {
            counter1++;
        }
    }
    for (int j = 0; j < n; j++) {
        if (b2[j] < z) {
            counter2++;
        }
    }
    if (counter1 > counter2) {
        cout << "Первый массив содержит больше элементов меньше z - "<<counter1<<endl;
        for (int j = 0; j < n; j++) {
            cout << *(b1+j) << " ";
        }
    }
    else if(counter1 < counter2) {
        cout << "Второй массив содержит больше элементов меньше z - " << counter2 <<endl;
        for (int j = 0; j < n; j++) {
            cout << *(b2 + j) << " ";
        }
    }
    else if (counter1 == counter2) {
        cout << "Одинаковое кол-во элементов, меньше z - " << counter1 << endl;
    }

}

