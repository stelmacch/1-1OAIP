#include <iostream>
#include<cmath>

using namespace std;

int main()
{
  setlocale(LC_ALL,"rus");
  cout<<"Первое задание:"<<endl;
  double w, a=1.5, x= -1.8, z=15*pow(10, -9), d;
  w = tan(1)*(1+x)+z-exp(a);
  d = 9*sqrt(2-3*x)+abs(a+1);
  cout.precision(6);
  cout<<w<<endl;
  cout<<d<<endl;

  cout<<"Второе задание:"<<endl;
  double a2=1.5, b=-8.1, j=4, w2, t = 4*pow(10, -9), s, v;
  s = sqrt(t*a2/(t+1)+4*exp(2*b));
  w2 = s*a2/(1+0.1*a2);
  v = s+j*sqrt(pow(a2, 2)+pow(b, 2));
  cout<<s<<endl;
  cout<<w2<<endl;
  cout<<v<<endl;
}
