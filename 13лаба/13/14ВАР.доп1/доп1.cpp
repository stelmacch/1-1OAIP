#include<cstring>
#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    char stroke[] = "В заданной последовательности слов найти все слова c заданным окончанием";

    char s[] = "и";

    int MyIndex = 0;

    for (int i = 0; i < strlen(stroke); i++) {
        if (stroke[i] == ' ' || stroke[i] == '\0') {
            if (strncmp(&stroke[i - strlen(s)], s, strlen(s)) == 0) {
                for (int j = MyIndex; j < i; j++) {
                    cout << stroke[j];
                }
                cout << endl;
            }
            MyIndex = i + 1;
        }
    }
    return 0;
}