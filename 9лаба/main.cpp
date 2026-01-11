#include <iostream>
#include<cmath>

using namespace std;

double f(double a){
    return sin(a)+1;
}

int main()
{
    //1трапеция
    double a =1, b=3, n=200;
    double h = (b - a) / n;
    double x = a, s = 0;
    while(x<(b-h)){
        s +=h*(f(x) + f(x+h))/ 2;
        x+= h;
    }
    cout<<s<<endl;
    //1пораболы
    double h2 = (b - a) / (2*n);
    double x1 = a + 2*h2;
    double s1= 0, s2 = 0;
    int i = 1;
    while(i<n){
        s2 += f(x1);
        x1 +=h2;
        s1 += f(x1);
        x1 += h2;
        i++;
    }
    double area = (h2/3)*(f(a)+4*f(a+h2)+4*s1+2*s2+f(b));
    cout<<area<<endl;

    return 0;
}
