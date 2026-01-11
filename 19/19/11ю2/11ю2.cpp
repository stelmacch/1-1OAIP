#include <iostream>
#include <stdio.h>
#include<Windows.h>
#pragma warning(disable : 4996)

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    FILE* F1 = fopen("F1.txt", "w+");
    FILE* F2 = fopen("F2.txt", "w");
    if (F1 == NULL) {
        perror("F1.txt");
        return 1;
    }

    if (F2 == NULL) {
        perror("F2.txt");
        return 1;
    }

    const char* str[6] = {
        "dchsvcda",
        "kjbcaaa",
        "Брезжит свет на заводи речные",
        "hbdshjca",
        "Улыбнулись сонные березки",
        "Растрепали шелковые косы"
    };

    for (int i = 0; i < 6; i++) {
        fprintf(F1, "%s\n", str[i]);
    }

    fseek(F1, 0, SEEK_SET);
    char line[100];
    while (fgets(line, sizeof(line), F1)) {
        size_t len = strlen(line);
        if (line[len - 2] == 'a') {
            fputs(line, F2);
        }
    }
    fclose(F1);
    fclose(F2);

    return 0;
}