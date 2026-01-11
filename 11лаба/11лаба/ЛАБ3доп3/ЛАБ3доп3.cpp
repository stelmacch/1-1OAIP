// ЛАБ3доп3.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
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

    int mask = ((1 << 13) - 1) ^ ((1 << 1) - 1);

    char arr2[33];
    _itoa_s(mask, arr2, 2);
    cout <<"Маска: " << arr2 << endl;

    int result = (A ^ mask);

    _itoa_s(result, arr, 2);
    cout << "Полученное число: " << arr << endl;

    //2задание

    int m, p, n, q;
    cout << "Введите число битов, для инферсии в А,число битов для замены в B: ";
    cin >> n >> m;
    cout << endl;
    cout << "Введите позицию для начала инверсии в A, позицию для замены в B: ";
    cin >> p >> q;

    int maskA = ((1 << n) - 1)  << p;
    int newA = A ^ maskA;

    char arr3[33];
    _itoa_s(newA, arr3, 2);
    cout << "Полученное число A: " << arr3 << endl;

    int bitsToReplace = (A >> p) & ((1 << n) - 1);

    int maskB = ((1 << m) - 1)<<q;
    int B;
    cout << "Введите число B: ";
    cin >> B;

    char arr5[33];
    _itoa_s(B, arr5, 2);
    cout << "Число в двоичном виде: " << arr5 << endl;

    B &= ~maskB;
    A = (A & ((1 << m) - 1)); //оставляем только n битов
    B |= (A << q);

    _itoa_s(B, arr5, 2);
    cout << "Полученное число B: " << arr5 << endl;
}

