#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    const int n = 3;
    int A[n][n];

    int maxVal = 0, maxIndex = 0;

    cout << "Введите матрицу из "<<n<<" строк и " << n << " столбцов: " <<endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> A[i][j];
        }
    }

    for (int i = 0; i < n; i++) {
        if (A[i][i] > maxVal) {
            maxVal = A[i][i];
            maxIndex = i;
        }
    }

    cout <<"Максимальный диагональный : "<< maxVal << endl;
    cout << "Строка, в которой он содержится : ";
    for (int i = maxIndex; i < (maxIndex + 1); i++) {
        for (int j = 0; j < n; j++) {
            cout<< A[i][j]<<" ";
        }
    }
    cout << endl;
    //2задание 
    int sum = 0;
    int newArr[n];

    for (int i = 0; i < n; i++) {
        sum += *(A[i] + 0);
    }
    int result = sum / n;
    cout << endl;
    cout << "Среднее арифметическое всех элементов (с округлением к целому): " << result << endl;
    cout << endl;


    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout<<(*(A[i]+ j)-result)<<" ";
        }
        cout << endl;
    }
}
