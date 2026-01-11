
#include <iostream>
#include<ctime>

using namespace std;

int main()
{
    setlocale(LC_ALL, "RUS");

    int size1, size2;
    cout << "Введите размер массива a и b: ";
    cin >> size1 >> size2;

    int* a = new int[size1];
    int* b = new int[size2];

    srand(time(NULL));

    int* pntr;

    cout << endl;
    cout << "Введите массив a : ";

    for (pntr = a; pntr < (a + size1); pntr++) {
        cin >> (*pntr);
    }

    cout << endl;
    cout << "Введите массив b : ";

    for (pntr = b; pntr < (b + size2); pntr++) {
        cin >> (*pntr);
    }

    cout << endl;
    int counter = 0;

    if (size1 <= size2) {
        for (int i = 0; i < size2; i++) {
            for (int j = 0; j < size1; j++) {
                if (a[j] == b[i]) {
                    counter++;
                    break;
                }
            }
        }
    }
    else {
        for (int i = 0; i < size1; i++) {
            for (int j = 0; j < size2; j++) {
                if (a[i] == b[j]) {
                    counter++;
                    break;
                }
            }
        }
    }

    cout << "Количество пар : " << counter << endl;

    cout << "2 ЗАДАНИЕ!!" << endl;
    int size3;

    cout << "Введите размер массива k : ";
    cin >> size3;
    cout << endl;

    int* k = new int[size3];
    int* newK = new int[size3];

    cout << "Исходный массив : ";

    for (pntr = k; pntr < (k + size3); pntr++) {
        (*pntr) = rand() % 99;
        cout << (*pntr) << " ";
    }

    cout << endl;

    int t;
    cout << "Введите число t : ";
    cin >> t;

    int lessIndex = 0;
    int greaterIndex = size3 - 1;

    for (int i = 0; i < size3; i++) {
        if (k[i] < t) {
            newK[lessIndex] = k[i];
            lessIndex++;
        }
        else {
            newK[greaterIndex] = k[i];
            greaterIndex--;
        }
    }

    cout << endl;
    cout << "Типо отсортированный массив : ";
    for (int i = 0; i < size3; i++) {
        cout << newK[i] << " ";
    }
}
