#include <iostream> 
#include <stdio.h> 
#include <Windows.h> 
#include <cstdlib> // Для malloc и free
#pragma warning(disable : 4996) 
  
using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    FILE* F1 = fopen("F1.txt", "r");
    FILE* F2 = fopen("F2.txt", "r");
    FILE* F3 = fopen("F3.txt", "w");

    if (F1 == NULL) {
        perror("F1.txt");
        return 1;
    }

    if (F2 == NULL) {
        perror("F2.txt");
        fclose(F1); 
        return 1;
    }

    if (F3 == NULL) {
        perror("F3.txt");
        fclose(F1);
        fclose(F2); 
        return 1;
    }

    float** buff1 = (float**)malloc(20 * sizeof(float*));
    for (int i = 0; i < 20; i++) {
        buff1[i] = (float*)malloc(20 * sizeof(float));
    }

    float** buff2 = (float**)malloc(20 * sizeof(float*));
    for (int i = 0; i < 20; i++) {
        buff2[i] = (float*)malloc(20 * sizeof(float));
    }

    float* arr1 = (float*)malloc(20 * sizeof(float));
    float* arr2 = (float*)malloc(20 * sizeof(float));

    int length1 = 0, length2 = 0;

    for (int i = 0; i < 20; i++)
    {
        if (fscanf(F1, "%f", &arr1[i]) == 1) {
            length1++;
        }
    }

    for (int i = 0; i < 20; i++)
    {
        if (fscanf(F2, "%f", &arr2[i]) == 1) {
            length2++;
        }
    }


    int numOfColums1 = arr1[0], numOfColums2 = arr2[0];

    if (numOfColums1 != (length2 / numOfColums2)) {
        printf("Не совместные матрицы, не можем множить.");
        fclose(F1);
        fclose(F2);
        fclose(F3);

        free(arr1);
        free(arr2);

        for (int i = 0; i < 20; i++) {
            free(buff1[i]);
            free(buff2[i]);
        }

        free(buff1);
        free(buff2);

        return 1;
    }

    float** buff3 = (float**)malloc(20 * sizeof(float*));
    for (int i = 0; i < 20; i++) {
        buff3[i] = (float*)malloc(20 * sizeof(float));
        for (int j = 0; j < 20; j++) {
            buff3[i][j] = 0; 
        }
    }

    int count1 = 0;
    for (int i = 0; i < length1 / numOfColums1; i++) {
        for (int j = 0; j < numOfColums1; j++) {
            buff1[i][j] = arr1[count1++];
        }
    }

    int count2 = 0;
    for (int i = 0; i < length2 / numOfColums2; i++) {
        for (int j = 0; j < numOfColums2; j++) {
            buff2[i][j] = arr2[count2++];
        }
    }

    for (int i = 0; i < length1 / numOfColums1; i++) {
        for (int j = 0; j < numOfColums2; j++) {
            for (int k = 0; k < numOfColums1; k++) {
                buff3[i][j] += buff1[i][k] * buff2[k][j];
            }
            fprintf(F3, "%1.2f ", buff3[i][j]);
        }
        fprintf(F3, "\n");
    }

    for (int i = 0; i < 20; i++) {
        free(buff1[i]);
        free(buff2[i]);
        free(buff3[i]);
    }

    free(buff1);
    free(buff2);
    free(buff3);
    free(arr1);
    free(arr2);

    fclose(F1);
    fclose(F2);
    fclose(F3);

    return 0;
}