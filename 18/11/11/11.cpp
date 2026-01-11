#include<cmath>
#include <iostream>

using namespace std;

double f1(double x) {
    return exp(x) + 2 * pow(x, 2) - 3;
}

double f2(double x) {
    return pow(x, 3) + 3;
}

double CountResult(double(*f)(double), double a, double b, double e) {
    
    double x;
    while (abs(a - b) > (2 * e)) {
        x = (a + b) / 2;
        if (f(x)*f(a) <= 0) {
            b = x;
        }
        else {
            a = x;
        }
    }

    return x;
}


int main()
{
    setlocale(LC_ALL, "RUS");

    double a, b, e = 0.001;
    cout << "Введите конец и начало отрезка для нахождения корней: ";
    cin >> a >> b;

    cout << "Корень первого уравнения : " << CountResult(f1, a, b, e) << endl;
    cout << "Корень второго уравнения : " << CountResult(f2, a, b, e) << endl;
}

