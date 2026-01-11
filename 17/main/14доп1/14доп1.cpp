#include<ctime>
#include <iostream>

using namespace std;
int MaxAndMin(int* a, int sizeOfArray, int &maxElem,int &minElem, int &difference) {

    for (int i = 0; i < sizeOfArray; i++) {
        if (a[i]>maxElem) {
            maxElem = a[i];
        }
        if (a[i] < minElem) {
            minElem = a[i];
        }
    }
    cout << "Максимальный элемент массива: " << maxElem << endl;
    cout << "Минимальный элемент массива: " << minElem << endl;

    difference = maxElem - minElem;

    return difference;
}

int main()
{
    setlocale(LC_ALL, "rus");

    srand(time(NULL));


    cout << "Введите размер массива : " << endl;
    int n;
    cin >> n;
    int* a = new int[n];

    cout << "Исходный массив : " << endl;
    for (int i = 0; i < n; i++) {
        a[i] = -8 + rand() % 30;
        cout << a[i] << " ";
    }

    cout << endl;

    int maxElem = 0, minElem = a[0], diff = 0;

    MaxAndMin(a, n, maxElem, minElem, diff);

    cout <<'\n' << "Разница между максимальным и минимальным элементом : " << diff << endl;

    delete[]a;
}
