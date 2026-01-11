#include<ctime>
#include <iostream>

using namespace std;
int MaxAndMin(int* a, int sizeOfArray, int& sum) {

    for (int i = 0; i < sizeOfArray; i++) {
        if (a[i] % 2 != 0) {
            sum += a[i];
        }
    }
    return sum;
}

int main()
{
    setlocale(LC_ALL, "rus");

    srand(time(NULL));

    int n = 15;
    int* a = new int[n];

    cout << "Исходный массив : " << endl;
    for (int i = 0; i < n; i++) {
        a[i] = 1 + rand() % 200;
        cout << a[i] << " ";
    }

    cout << endl;

    int sum = 0;

    MaxAndMin(a, n, sum);

    cout << '\n' << "Сумма всех нечетных элементов : " << sum << endl;

    delete[]a;
}
