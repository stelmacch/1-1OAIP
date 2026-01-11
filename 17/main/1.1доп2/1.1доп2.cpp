#include<ctime>
#include <iostream>

using namespace std;
int MaxAndMin(int* a, int sizeOfArray, int& maxElem, int& minElem, int& sum) {

    int indexOfMin = 0, indexOfMax = 0;

    for (int i = 0; i < sizeOfArray; i++) {
        if (a[i] > maxElem) {
            maxElem = a[i];
            indexOfMax = i;
        }
        if (a[i] < minElem) {
            minElem = a[i];
            indexOfMin = i;
        }
    }
    if (indexOfMax > indexOfMin) {
        for (int i = (indexOfMin + 1); i < indexOfMax; i++) {
            sum += a[i];
        }
    }
    if (indexOfMax < indexOfMin) {
        for (int i = (indexOfMax + 1); i < indexOfMin; i++) {
            sum += a[i];
        }
    }
    cout << "Максимальный элемент массива: " << maxElem << endl;
    cout << "Минимальный элемент массива: " << minElem << endl;

    return sum;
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

    int maxElem = 0, minElem = a[0], sum = 0;

    MaxAndMin(a, n, maxElem, minElem, sum);

    cout << '\n' << "Сумма элементов между максимальным и минимальным : " << sum << endl;

    delete[]a;
}
