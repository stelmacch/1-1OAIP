#include <iostream>
#include<windows.h>
#include<stdio.h>

using namespace std;

int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
    cout<<"‘орматированный:"<<endl;

    int a2, rows2, cols2;
    printf("¬ведите элемент: ");
    scanf("%d", &a2);
    printf("¬ведите количество строк и столбцов: ");
    scanf("%d", &rows2);
    scanf("%d", &cols2);


    for(int i =0; i<rows2; i++){
        for(int j=0; j<cols2; j++){
            printf("%d",a2);
        }
        printf("\n");
    }


    return 0;
}
