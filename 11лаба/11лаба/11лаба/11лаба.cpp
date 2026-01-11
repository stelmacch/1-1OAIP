// 11лаба.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "RUS");

    //ВАР11. 1задание
    cout << "Введите число для проверки: ";
    int A; char arr[33];
    cin >> A;

    _itoa_s(A, arr, 2);
    cout << "Число в двоичном виде: "<<arr<<endl;

    if ((A & 15) == 0) {
        cout << "Число кратно 16" << endl;
    }
    else {
        cout << "Не кратно(((" << endl;
    }

    //2задание
    int B; char arr2[33];
    cout << "Введите число B: ";
    cin >> B;
    
    cout << endl;

    _itoa_s(B, arr2, 2);
    cout << "Число в двоичном виде: " << arr2 << endl;

    int p, q;
    cout << "Введите позицию, с которой заменим на нули влево элементы в числе А; позиция, с которой заменим m битов числа B: ";
    cin >> p >> q;

    cout << endl;

    int n, m;
    cout << "Введите количество битов для замены в числе A; количество битов для замены в числе B: ";
    cin >> n >> m;

    cout << endl;
    
    int maskA = ((1 << n) - 1)<<p;
    A &= ~maskA;
    cout << maskA <<endl;

    int maskB = ((1 << m) - 1) << q;
    B &= ~maskB;

    char arr3[33], arr4[33];

    _itoa_s(A, arr3, 2);
    _itoa_s(B, arr4, 2);

    cout << "Полученное число A: ";
    cout <<arr3<< endl;

    cout << "Полученное число B: ";
    
    cout <<arr4<< endl;
}
