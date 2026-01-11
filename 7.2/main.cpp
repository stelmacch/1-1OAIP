#include <iostream>
#include<cmath>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    int f,start = 10, counter = 0;
    cout<<"Введите число f:"<<endl;
    cin>>f;
    if(f>18){
        cout<<"Ну никак нет таких чисел."<<endl;
        return 0;
    }
    else{while(start<100)
    {
        if((start/10)+(start%10)==f)
        {
            counter++;
        }
        start++;
    }
    cout<<"Количество "<<counter<<endl;}

    //доп2
    int coin1 = 0, coin2= 0, coin3=0, coin4=0, res = 100, counter2=0;
    for(coin1=0; coin1<=2;coin1++)
    {
        for(coin2=0;coin2<=5;coin2++)
        {
            for(coin3=0; coin3<=20;coin3++){
                for(coin4=0;coin4<=50;coin4++){
                    if((coin1*50+coin2*20+coin3*5+coin4*2)==res){
                        counter2++;
                    }
                }
            }
        }
    }
    cout<<"Кол-во способов набрать рубль: "<<counter2<<endl;
    //доп1
    int number=100;
    while(number<1000){
        if(floor(sqrt(number))==sqrt(number)){
        int num1 = number%10;
        int part = number/10;
        int num2 = part%10;
        int num3 = part/10;
        if(num1>num2&&num2>num3){
            cout<<"нашли!! - "<<number;
            break;
        }
    }
    number++;
    }

    //доп3
    double c1, c2, c1_1, c2_2;
    int counter3=1;
    cout<<"Введите кол-во литров в первой и второй емкости: ";
    cin>>c1>>c2;
    while(counter3<=6){
        c2_2 =c2 + c1/2;
        c1_1 =c1/2 + c2_2/2;
        c2_2/=2;
        c1 = c1_1;
        c2 = c2_2;
        counter3++;
    }
    cout<<"Стало в 1 сосуде:"<<round(c1*10)/10<<endl;
    cout<<"Стало во 2 сосуде:"<<round(c2*10)/10<<endl;
    return 0;
}
