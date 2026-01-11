#include <iostream>
#include<cmath>
#include<cstdio>
#include<windows.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    HANDLE  hConsole;
    hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, 10);


    cout<<"Потоковый:"<<endl;

    int a, rows, cols;
    cin>>a;
    cout<<"Задайте количество строк и столбцов:"<<endl;
    cin>>rows;
    cin>>cols;
    for(int i =0; i<rows; i++){
        for(int j=0; j<cols; j++){
            cout<<a;
        }
        cout<<endl;
    }
    //площадь и стороны нового
    cout<<"a2=3, b2=6, s=18"<<endl;

    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    cout<<"Форматированный:"<<endl;

    int a2, rows2, cols2;
    printf("Введите элемент: ");
    scanf("%d", &a2);
    printf("Введите количество строк и столбцов: ");
    scanf("%d", &rows2);
    scanf("%d", &cols2);


    for(int i =0; i<rows2; i++){
        for(int j=0; j<cols2; j++){
            printf("%d",a2);
        }
        printf("\n");
    }

    printf("a2=3, b2=6, s=18");


}
