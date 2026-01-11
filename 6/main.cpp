#include <iostream>
#include<cmath>
#include<windows.h>

using namespace std;

int step(int k){
     if(k==0){
        return 1;
     }
     else{
        int res=2;
        while(k>1){
            res*=2;
            k--;
        }
     return res;
     }
}

int main()
{
    setlocale(LC_ALL, "RUS");

    HANDLE hConsole;
    hConsole=GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, 6);


    double w, r, a = -1.4, m=16;
    double j[3]={0.5, 9.1, 5};
    cout<<"через FOR : "<<endl;
    for(int i=0; i<3;i++){
    w=tan(a/3)+exp(a/m);
    r = 0.9*sqrt(w+j[i])+abs(pow(a, 2)-1);
    cout<<w<<"   "<<r<<endl;}
    cout<<endl;
    //while
    cout<<"через WHILE(ШАГ - 0.2) : "<<endl;
    double j2=1.8;
    while(j2<3){
        j2+=0.2;
        w=tan(a/3)+exp(a/m);
        r = 0.9*sqrt(w+j2)+abs(pow(a, 2)-1);
        cout<<w<<"   "<<r<<endl;
    }
    cout<<endl;
    //do while
    cout<<"через DO WHILE(ШАГ - 0.1) : "<<endl;
    double j3 = 0.1;
    int k=0;
    double a2[]={0.2,-4,0.6};
    do{
       w=tan(a2[k]/3)+exp(a2[k]/m);
       r = 0.9*sqrt(w+j3)+abs(pow(a2[k], 2)-1);
       cout<<w<<"   "<<r<<endl;
       j3+=0.1;
       k++;
    }
    while(j3<0.4);
    //ДНОШ
    //6
    cout<<"Введите число для проверки на содержание троек и шестерок: "<<endl;
    int arr[]={};
    int num, i=0;
    cin>>num;
    while(num>0){
        int ost=num%10;
        if(ost!=3&&ost!=6){
            arr[i]=ost;
            i++;
            num/=10;
        }
        else{
            num/=10;
        }
    }
    for(int j = i-1; j>=0; j--){
        cout<<arr[j];
    }
    cout<<endl<<endl;
    //4
    cout<<"Введите номер цифры последовательности: "<<endl;
    int k2;
    cin>>k2;
    cout<<step(k2);

    cout<<endl<<endl;
    //5
    cout<<"Введите число для проверки на сверхпростое: "<<endl;
    int num3;
    cin>>num3;
    while(num3>0){
        int ost=num3%10;
        if(ost==2||ost==4||ost==6||ost==8||ost==9){
            cout<<"не сверхпростое"<<endl;
            break;
        }
        num3/=10;
    }
    return 0;
}
