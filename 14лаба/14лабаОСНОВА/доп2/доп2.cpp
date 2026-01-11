#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    const int n = 5; 

    int L[n][n];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            L[i][j] = (i+j)%n +1;

            cout << L[i][j] << " ";
        }
        cout << endl;
    }

}
