// ВАР14.доп1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "RUS");

    cout << "Введите число для проверки: ";
    int A; char arr[33];
    cin >> A;

    _itoa_s(A, arr, 2);
    cout << "Число в двоичном виде: " << arr << endl;

    int counter = 0;
    for (int i = 4; i < 11; i++) {
        if (arr[i] == '1') {
            counter++;
        }
    }
    cout << "Количество единиц с 5 по 10 бит: " << counter << endl;

    //задание2
    int maskA = 14, n;
    cout << "Введите позицию, с которой будет извлекать элементы(по счёту справа): ";
    cin >> n;
    char arr2[33];

    int newNum = (( A >> n) & maskA) >> 1;

    _itoa_s(newNum, arr2, 2);
    cout <<"Извлеченные цифры: " << arr2 << endl;
    
    int B, m; char arr3[33], arr4[33];
    cout << "Введите число B для вставки: ";
    cin >> B;
    _itoa_s(B, arr3, 2);
    cout << "Число в двоичном виде: " << arr3 << endl;

    cout << endl;

    cout << "Введите позицию для вставки: ";
    cin >> m;

    cout << endl;

    B &= ~(maskA << m);

    _itoa_s(B, arr4, 2);
    cout << "Число после очистки битов : " << arr4 << endl;

    B |= (newNum << m);
    _itoa_s(B, arr4, 2);
    cout << "Число после вставки : " << arr4 << endl;

   
}

