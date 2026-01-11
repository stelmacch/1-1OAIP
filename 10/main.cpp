#include <iostream>
#include <ctime>
#include<stdlib.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "RUS");
    int siz, a[100];
    cout<<"Введите размер массива: ";
    cin>>siz;
    srand(time(0));
    cout<<"Исходный массив: ";
    for(int i=0; i<siz; i++){
          a[i]=1+ rand()%99;
          cout<<a[i]<<" ";
    }
    cout<<endl;
    cout<<endl;

    cout<<"Введите элементы(3) для добавления в массив: ";
    int num;
    for(int j=0; j<3; j++){
        cin>>num;
        a[siz+j]=num;
    }
    cout<<"Удалили 5 первых нечетных элементов и добавили 3: ";
    for(int i=0; i<(siz+3); i++){
        if(a[i]%2==0){
        cout<<a[i]<<" ";
        }
    }
    cout<<endl;
    cout<<endl;
    //задание2
    int k, a3[10], newarr[10], k2=-1;
    cout<<"Второе задание; введите размер массива: ";
    cin>>k;
    cout<<"Исходный массив: ";
    for(int i=0; i<k; i++){
          cin>>a3[i];
    }
    cout<<"Массив без повторов : ";
    for(int i = 0; i<k; i++){
        bool repeat = false;
        for(int j = 0; j<k; j++){
            if(i!=j&&a3[i]==a3[j])
            {
                repeat = true;
                break;
            }
        }
        if(repeat==false){
            k2++;
            newarr[k2]= a3[i];
            cout<<newarr[k2]<<" ";
        }
    }
    if(k2==-1){
        cout<<"пусто"<<endl;
    }

    return 0;
}
