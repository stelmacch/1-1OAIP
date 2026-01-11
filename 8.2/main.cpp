#include <iostream>
#include<cmath>

using namespace std;

int main()
{
    double x[5] = { 2.7, -5, 4, 3.5, -7 };

  for (int i = 0; i < 5; i++)
  {
   if (x[i] > 0)
   {
    int n = 5, a = 0;
    for (int j = 0; j < n; j++)
    {
     a += x[i];
    }
    cout <<"a: "<< a << endl;
   }
   else
   {
    int n = 5, b = 1;
    for (int j = 1; j <= n; j++)
    {
     b *= x[i];
    }
    cout<< "b: "<<b << endl;
   }
  }

    double x2[5] = { 5.1, 6.4, 3.2, 6, 2.7 };
    double c = 0;
    double a = x2[0];

    for (int i = 1; i < 5; i++)
    {
    if (x2[i] < a)
        a = x2[i];
    }
    c = a + (x2[0] / (1 + x2[0]));
    for (int i = 1; i < 5; i++)
    {
        c += (x2[i] / (1 + x2[i]));
    }

    cout << c << endl;
    cout<< a << endl;
    return 0;
}
