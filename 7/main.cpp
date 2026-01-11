#include <iostream>
#include <cmath>
#include<windows.h>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);

    double d, f, a =-4.2, i = 4;
    double t[5] = {5, 1, -3, 9, -1};
    for(int j = 0; j<5; j++){
        d = i+2*t[j]*(1+sqrt(3*pow(a, 2)));
        if(d>=(t[j]*(t[j]+i)))
           {
              f = t[j]*i;
              SetConsoleTextAttribute(hConsole,5);
              cout<<"Пошло в первую ветку, значение f: "<<f<<endl;
           }
        else{
              f = exp(t[j]-d)+9;
              SetConsoleTextAttribute(hConsole,9);
              cout<<"Пошло во вторую ветку, значение f: "<<f<<endl;
           }
    }

    return 0;
}
