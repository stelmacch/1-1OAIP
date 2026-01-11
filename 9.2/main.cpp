#include <iostream>
#include<cmath>

using namespace std;

double f(double a){
     return 2*a + pow(a, 3)-7;
}

int main()
{
    //дихотомия
    setlocale(LC_ALL, "rus");

    double a = 1.5, b=1.6, e = 0.0001;
    double x;
    while(abs(a-b)>2*e){
    x = (a + b) / 2;
    if(f(x)*f(a) <= 0)
    {
        b=x;
    }
    else{
        a = x;
    }
    }
    cout<<"Корень уравнения: "<<x;
    return 0;
}
