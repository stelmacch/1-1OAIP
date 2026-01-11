#include <iostream>
#include<cmath>
#include<windows.h>

using namespace std;

int main()
{
    //первое задание
    setlocale(LC_ALL, "RUS");

    HANDLE hConsole;
    hConsole=GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, 3);

    cout<<"СЧИТАЕМ КОРНИ"<<endl;

    int a, b, c, x1, x2;
    cin>>a>> b>>c;
    int d = pow(b, 2)-4*a*c;
    if(d>0){
        cout<<(x1=((-b)-sqrt(d))/2*a)<<endl;
        cout<<(x2=((-b)+sqrt(d))/2*a)<<endl;
    }
    else{
        cout<<"No корни, введите еще раз коэффициенты."<<endl;
    }
    //второе

    cout<<"ВОЗРАСТ"<<endl;

    int k;
    cin>>k;
    switch(k){
      case 1: {cout<<"Мне "<<k<<" год"<<endl;break;}
      case 2:
      case 3:
      case 4:{cout<<"Мне "<<k<<" года"<<endl;break;}
      default:{cout<<"Мне "<<k<<" лет"<<endl;break;}
    }
    //доп2

    cout<<"ШАХМАТНОЕ ПОЛЕ"<<endl;

    int k2, l, m, n;
    cin>>k2>>l>>m>>n;
    if(m==k2-1||m==k2+1){
        if(n==l+2||n==l-2){
            cout<<"Опасно"<<endl;
        }
    }
    if(m==k2-2||m==k2+2){
        if(n==l+1||n==l-2){
            cout<<"Опасно"<<endl;
        }
    }
    else{
        cout<<"Все чисто"<<endl;
    }
    //доп4
    //60 80 24 например
    int p, q, r;

    cout<<"ШАР В РОМБ"<<endl;
    cin>>p>>q>>r;
    int a2=sqrt(pow((p/2),2)-pow(r, 2))+ sqrt(pow((q/2),2)-pow(r, 2));

    if(4*a2*r==p*q){
        cout<<"ДА!"<<endl;
    }
    else{
        cout<<"нима места такой окружности..."<<endl;
    }
    //доп5

    cout<<"ПОСЫЛКИ (ввести по три размера той, что упаковать, и самой упаковке)"<<endl;
    int a3, b3, c3, r3, s3, t3;
    cin>>a3>>b3>>c3>>r3>>s3>>t3;
    if((a3*b3*c3)<=(r3*s3*t3)){
        cout<<"Окей, запакуем"<<endl;
    }
    else{
        cout<<"Нима места такой посылке(("<<endl;
    }
}
