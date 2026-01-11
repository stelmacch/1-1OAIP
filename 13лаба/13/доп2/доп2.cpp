#include<cstring>
#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    char word1[] = "кулак"; int sizeOfword1 = strlen(word1);
    char word2[] = "ккла";

    int counter = 0;

    if (sizeOfword1 == strlen(word2)) {
        for (int i = 0; i < sizeOfword1; i++) {
            for (int j = 0; j < sizeOfword1; j++) {
                if (word1[i] == word2[j]) {
                    counter++;
                    break;
                }
            }
        }
        if (counter == sizeOfword1) {
            cout << "Слова из одинаковых букв!! ";
        }
        else {
            cout << "Слова не из одинаковых букв!! ";
        }
    }
    else {
        cout << "Слова не из одинаковых букв!! ";
    }
}