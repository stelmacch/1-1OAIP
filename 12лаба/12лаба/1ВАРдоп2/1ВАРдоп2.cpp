// 1ВАРдоп2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include<ctime>

using namespace std;

int main()
{
    setlocale(LC_ALL, "RUS");
    
    int N;

    cout << "Введите число N: ";
    cin >> N;

    int size = 10;
    int* a = new int(size);
    int* pntr;

    int m;

    cout << "Введите число m: ";
    cin >> m;

    for (pntr = a; pntr < (a + size); pntr++) {
        while (N != 0) {
            *pntr = N % 10;
            N /= 10;
            if (((*pntr) % m) == 0) {
                cout << (*pntr) << " ";
            }
        }
    }

    srand(time(NULL));

    int* b1 = new int(size);
    int* b2 = new int(size);

    cout << endl;
    cout << "2 ЗАДАНИЕ!!"  <<endl;
    cout << "Первый массив: ";

    for (pntr = b1; pntr < (b1 + size); pntr++) {
        *pntr = rand() % 99;
        cout << (*pntr) << " ";
    }

    cout << endl;
    cout << "Второй массив: ";

    for (pntr = b2; pntr < (b2 + size); pntr++) {
        *pntr = rand() % 99;
        cout << (*pntr) << " ";
    }
    cout << endl;

    int maxVal = 0;

    for (int i = 0; i < size; i++) {
        if (b1[i] > maxVal && (b1[i]!=b2[i])) {
            maxVal = b1[i];
        }
    }

    cout << "Максимальный элемент : " << maxVal;

    
}
