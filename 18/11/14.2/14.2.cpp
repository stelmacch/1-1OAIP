#include<ctime>
#include <iostream>
#include<cstring>

using namespace std;

void compr(char* stroke, int lengthOfStroke) {
    cout << "Новая строка без пробелов: ";
    for (int i = 0; i < lengthOfStroke; i++) {
        if (stroke[i] != ' ') {
            cout << stroke[i];
        }
    }
    cout << endl<<endl;
}

int main()
{
    setlocale(LC_ALL, "RUS");

    srand(time(NULL));

    int n, numOfIteration = 1;
    cout << "Введите количество вводимых для проверки строк : ";
    cin >> n;

    cout << endl;

    while (numOfIteration <= n) {

        char* stroke = new char[256];
        cout << "Введите строку для проверки: ";

        cin.ignore();
        cin.getline(stroke, 256);

        int length = strlen(stroke);

        compr(stroke, length);

        delete[] stroke;

        numOfIteration++;
    }
}
