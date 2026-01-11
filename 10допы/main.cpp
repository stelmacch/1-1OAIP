#include <iostream>
#include<stdlib.h>
#include<ctime>

using namespace std;

int main()
{
    //доп5
    setlocale(LC_ALL, "RUS");
    int a[100], siz;
    cout<<"Введите размер массива(обязательно нечетный!!): ";
    cin>>siz;
    int counter = 0, k=1, k2=0;
    srand(time(0));
    for(int i =0; i<siz; i++){
        a[i]=1+rand()%99;
    }
    cout<<"Наш массив: ";
    for(int i =0; i<siz; i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    for(int i = 0; i<siz; i++){
        int before=0, after=0;
        for(int j =0; j<siz; j++){
            if(a[j]>a[i])
            {
                after++;
            }
            if(a[j]<a[i]){
                before++;
            }
        }
        if(before==after){
            cout<<"Средний элемент: "<<a[i];
            break;
        }
    }

    //доп6
    srand(time(0));
    int siz2, maxsum=0, currsum=0;
    cout<<endl;
    cout<<"Введите размер массива: ";
    cin>>siz2;
    int a2[siz2];
    for(int i = 0; i<siz2; i++){
        a2[i] = (-5) + rand()%10;
        cout<<a2[i]<<" ";
    }
    for (int i = 0; i < siz2; i++)
    {
        currsum+=a2[i];
        if(currsum<0){
            currsum=0;
        }
        if(maxsum<currsum){
            maxsum=currsum;
        }
        }
    cout<<endl;
    cout<<"Максимальная сумма положит. подмассива: "<<maxsum;
    //доп3

    cout<<endl;
    int a3[10], result = 1, max_result=0;
    for(int i = 0; i<10; i++){
        cin>>a3[i];
    }
    for(int i = 0; i<9; i++){
        if(a3[i]==a3[i+1]){
            result++;
        }
        if(a3[i]!=a3[i+1]){
            result=1;
        }
        if(max_result<result){
            max_result=result;
        }
    }
    cout<<endl;
    cout<<"Подряд идущие одинаковые элементы: "<<max_result;

    return 0;
}
