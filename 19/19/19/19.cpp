#include <iostream>
#include <stdio.h>
#pragma warning(disable : 4996)

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    FILE* A, * B;

    A = fopen("A.txt", "r");
    B = fopen("B.txt", "w");
    if (A == NULL) {
        perror("A.txt");
        return 1;
    }

    if (B == NULL) {
        perror("B.txt");
        return 1;
    }

    int* buff[100] = {0};
    int length = 0;
    while (fscanf(A, "%d ", &buff[length]) == 1) { 
        length++; 
    }

    for (int i = 0; i < length; i++) {
        bool unic = true;
        for (int j = 0; j < i; j++) {
            if (buff[i] == buff[j]&&i!=j) {
                unic = false;
                break;
            }
        }
        if (unic) {
            fprintf(B, "%d ", buff[i]);
        }
    }

    fclose(A);
    fclose(B);

    return 0;
}