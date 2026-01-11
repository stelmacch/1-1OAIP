#pragma warning(disable : 4996)
#include <iostream>
#include <cstring>

using namespace std;

const int MAX_UNIC_WORDS = 256; // Максимальное количество уникальных слов
const int MAX_WORD_LENGTH = 50; // Максимальная длина слова

int main() {
    setlocale(LC_ALL, "rus");

    char sentence[] = "удалить удалить одинаковые слова убрать удалить из предложения";
    char unicWords[MAX_UNIC_WORDS] = ""; 
    char words[MAX_UNIC_WORDS][MAX_WORD_LENGTH]; //первое для обращения по индексу, второе для хранения длины слова. чтобы не вычислять индекс, основваясь на длине
    int uniqueCount = 0;

    cout << "Исходная строка: " << endl;
    cout << sentence << endl;

    char* s = strtok(sentence, " ");

    while (s != NULL) {
        bool isUnik = true;

        for (int i = 0; i < uniqueCount; i++) {
            if (strcmp(words[i], s) == 0) {
                isUnik = false; // Слово не уникально
                break;
            }
        }
        if (isUnik) {
            strncpy(words[uniqueCount], s, MAX_WORD_LENGTH - 1);
            words[uniqueCount][MAX_WORD_LENGTH - 1] = '\0';
            uniqueCount++;
        }

        s = strtok(nullptr, " ");
    }

    for (int i = 0; i < uniqueCount; i++) {
        if (i > 0) {
            strcat(unicWords, " ");
        }
        strcat(unicWords, words[i]);
    }

    cout << "Результат: " << endl;
    cout << unicWords << endl;

    return 0;
}