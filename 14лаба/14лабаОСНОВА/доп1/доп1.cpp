#include <iostream>
#include<ctime>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");
    const int n = 6; //меняем размер (ЧЕТНЫЙ ОБЯЗАТЕЛЬНО)

    int A[n][n];

    srand(time(NULL));

    const int newN = n / 2;
    int newA[newN][newN] = { 0 };

    int diagOne[newN];
    int diagTwo[newN];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            A[i][j]= -10 + rand()%10;
            cout << A[i][j] << " ";

            if (i == j && i<newN) {
                diagOne[i] = A[i][j];
            }
            if (i + j == (newN - 1)) { 
                diagTwo[j] = A[i][j];
            }
        }
        cout << endl;
    }

    cout << endl;

    for (int i = 0; i < newN; i++) {
        for (int j = 0; j < newN; j++) {
            if (i == j) {
                newA[i][j] = diagOne[newN - j -1];
            }
            if (i + j == (newN - 1)) {
                newA[i][j] = diagTwo[newN - j - 1];
            }
            cout << newA[i][j]<<" ";
        }
        cout << endl;
    }

}
