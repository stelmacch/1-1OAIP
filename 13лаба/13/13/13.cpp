#include <iostream>
#include<cstring>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    char stroke[] = "Вывести текст, составленный из последних букв всех слов.";
    for (int i = 0; i < strlen(stroke); i++) {
        if (stroke[i + 1] == ' ' || stroke[i + 1] == '\0') {
            if (stroke[i] == ',' || stroke[i] == '.') {
                cout << stroke[i-1];
            }
            else {
                cout << stroke[i];
            }
        }
    }

    //2задание
    cout << endl;

    char stroke2[] = "Дана строка символов и состоит из произвольного текста";
    int counter = -1, maxIndex = 0, maxLeng = 0;
    char *pntr;

    for (pntr = stroke2; *pntr != '\0'; pntr++) {
        counter++;
        if (*pntr == ' ') {
            cout << counter << endl;
            if (counter > maxLeng) {
                maxLeng = counter;
                maxIndex = (*pntr)+1;
            }

            counter = -1;
        }
    }
    if (counter > 0) {
        cout << counter+1 << endl;
    }

    cout <<"Максимальная длина слова : " << maxLeng << endl;
    cout << "Индекс, с которого начинается слово : " << maxIndex << endl;

}

