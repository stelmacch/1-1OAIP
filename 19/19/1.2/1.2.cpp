#include <iostream> 
#include <stdio.h> 
#pragma warning(disable : 4996) 

using namespace std;

int main()
{
    setlocale(LC_ALL, "rus");

    FILE* f = fopen("f.txt", "r");
    FILE* g = fopen("g.txt", "w");

    if (f == NULL) {
        perror("f.txt");
        return 1;
    }
    if (g == NULL) {
        perror("g.txt");
        return 1;
    }

    int length = 0;
    int arr[20] = { 0 };
    while (fscanf(f, "%d ", &arr[length]) == 1) {
        length++;
    }

    int k;
    printf("Введите число для проверки элементов на кратность : ");
    scanf("%d", &k);

    for (int i = 0; i < length; i++) {
        if (arr[i]%k == 0) {
            fprintf(g, "%d ", arr[i]);
        }
    }

    fclose(f);
    fclose(g);
}
