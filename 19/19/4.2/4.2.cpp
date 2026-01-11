#include <iostream> 
#include <stdio.h> 
#pragma warning(disable : 4996) 

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    FILE* A = fopen("A.txt", "r");
    FILE* B = fopen("B.txt", "w");

    if (A == NULL) {
        perror("A.txt");
        return 1;
    }
    if (B == NULL) {
        perror("B.txt");
        return 1;
    }

    int length = 0;
    int arr[20] = { 0 };
    while (fscanf(A, "%d ", &arr[length]) == 1) {
        length++;
    }

    printf("Введите число для проверки : ");
    int k;
    scanf("%d", &k);

    for (int i = 0; i < length; i++) {
        if (arr[i] > k) {
            fprintf(B, "%d ", arr[i]);
        }
    }

    fclose(A);
    fclose(B);
}
