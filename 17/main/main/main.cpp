#include<ctime>
#include <iostream>

using namespace std;
int * deleteFalse(int *a, int sizeOfArray) {

    for (int i = 0; i < sizeOfArray; i++) {
        if (a[i] % 2 == 0) {
            cout << a[i] << " ";
        }
    }

    return a;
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
        a[i] = 1+ rand()%50;
        cout << a[i] << " ";
    }

    cout << endl;

    cout << "Массив без нечетных элементов : " << endl;
    deleteFalse(a, n);

    delete[]a;
}
