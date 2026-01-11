#include <iostream>
#include <stdio.h>
#pragma warning(disable : 4996)

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    FILE* F1 = fopen("F1.txt", "r");
    FILE* F2 = fopen("F2.txt", "w");
    if (F1 == NULL) {
        perror("F1.txt");
        return 1;
    }

    if (F2 == NULL) {
        perror("F2.txt");
        return 1;
    }
    
    int k;
    printf("Введите желаемый для получения столбец(1-4):");
    scanf("%d", &k);

    float** buff = (float**)malloc(20 * sizeof(float*));
    for (int i = 0; i < 20; i++) {
        buff[i] = (float*)malloc(20 * sizeof(float));

    }
    float* arr = (float*)malloc(20 * sizeof(float));

    int length = 0;

    for (int i = 0; i < 20; i++)
    {
        if(fscanf(F1, "%f ", &arr[i]) == 1){
        length++;
        
    }
    }
    int numOfColums = arr[0];
    int count = 0;

    for (int i = 0; i < length / numOfColums; i++) {
        for (int j = 0; j < numOfColums; j++) {
            buff[i][j] = arr[count];
            count++;
            printf("%1.2f ", buff[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < length / numOfColums; i++) {
        fprintf(F2, "%.2f\n", buff[i][k - 1]);

    }
    
    free(buff);

    fclose(F1);
    fclose(F2);

    return 0;
}