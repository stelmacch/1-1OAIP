// ВАР16.доп2.cpp

#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    cout << "Введите число для проверки: ";
    int A, maskA = 14; char arr[33];
    cin >> A;

    _itoa_s(A, arr, 2);
    cout << "Число в двоичном виде: " << arr << endl;

    int newMask =( A & (maskA << 2));
    cout << endl;

    char arr3[33];
    _itoa_s(newMask, arr3, 2);
    cout << "Извлеченные биты: " << arr3 << endl;

    cout << endl;

    int B; char arr2[33];
    cout << "Введите число B для вставки: ";
    cin >> B;
    _itoa_s(B, arr2, 2);
    cout << "Число в двоичном виде: " << arr2 << endl;

    cout << endl;

    B&= ~(maskA << 1);
    _itoa_s(B, arr2, 2);
    cout << "Очистили биты: " << arr2 << endl;


    B |= newMask;

    _itoa_s(B, arr2, 2);
    cout << "Полученное число: " << arr2 << endl;

    int m = 4, mask = 3;
    char arr4[33];

    A |= (mask << m);
    _itoa_s(A, arr4, 2);

    cout << "Замена двух на 1 с 4 элемента справа: " << arr4 << endl;

}
