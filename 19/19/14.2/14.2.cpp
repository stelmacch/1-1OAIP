#include <iostream>
#include <stdio.h>
#pragma warning(disable : 4996)

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    FILE* f, * g;

    f = fopen("f.txt", "r");
    g = fopen("g.txt", "w");
    if (f == NULL) {
        perror("f.txt");
        return 1;
    }

    if (g == NULL) {
        perror("g.txt");
        return 1;
    }

    int* buff[100] = { 0 };
    int length = 0;
    while (fscanf(f, "%d ", &buff[length]) == 1) {
        length++;
    }

    for (int i = 0; i < length; i++) {
        bool unic = true;
        for (int j = 0; j < i; j++) {
            if (buff[i] == buff[j] && i != j) {
                unic = false;
                break;
            }
        }
        if (unic) {
            fprintf(g, "%d ", buff[i]);
        }
    }

    fclose(f);
    fclose(g);

    return 0;
}