#pragma warning(disable : 4996)
#include <ctime>
#include <iostream>
#include<cstring>
#include<Windows.h>

using namespace std;

void createArray(int* Array, int sizeOfArray) {

    int minElem, sum = 0, myIndex;

    for (int i = 0; i < sizeOfArray; i++) {
        Array[i] = -3 + rand() % 10;
        cout << Array[i]<< " ";
        if (i == 0) {
           minElem = Array[i];
        }
    }

    for (int i = 0; i < sizeOfArray; i++) {
        if (Array[i] < minElem) {
            minElem = Array[i];
        }
    }

    cout << endl;

    for (int i = 0; i < sizeOfArray; i++) {
        if (Array[i] < 0) {
            myIndex = i;
            break;
        }
    }

    for (int i = myIndex+1; i < sizeOfArray; i++) {
        sum += abs(Array[i]);
    }

    cout << "Минимальный элемент: " << minElem << endl;
    cout << "Сумма элементов, после первого отрицательного: " << sum << endl;
}

bool BSTU(const char* word, const char* needStroke) {
    if (strlen(word) != strlen(needStroke)) {
        return false;
    }
    for (int i = 0; i < strlen(needStroke); i++) {
        if (word[i] != needStroke[i]) {
            return false;
        }
    }
    return true;
}

void isBSTU(char* stroke, const char* needStroke) {
    bool isIn = false;
    char* word = strtok(stroke, " ");

    while (word != NULL) {
        isIn = BSTU(word, needStroke);
        if (isIn) {
            cout << "БГТУ содержится в строке!!!" << endl;
            break;
        }
        word = strtok(NULL, " ");
    }

    if (!isIn) {
        cout << "БГТУ не содержится в строке((" << endl;
    }
}


int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    setlocale(LC_ALL, "RUS");

    srand(time(NULL));

    cout << "Вас приветствует 14 вариант лабораторной работы №16" << '\n' << "Пожалуйста, выберите функцию к использованию: " << endl;
    int variant;
    cout << "1 - Создать массив, совершить операции над ним : " << endl;
    cout << "2 - Ввести строку(латинскими) и изменить символы за 'c' " << endl;

    cout << "Введите вариант: ";

    cin >> variant;

    switch (variant) {
    case 1: {
        int n;

        cout << "Введите размер массива : ";
        cin >> n;
        cout << endl;

        int* A = new int[n];

        createArray(A, n);

        break;
    }
    case 2: {
        char* stroke = new char[256];
        cout << "Введите строку для проверки: ";

        cin.ignore();
        cin.getline(stroke, 256);

        char needStroke[] = "БГТУ";

        isBSTU(stroke, needStroke);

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
