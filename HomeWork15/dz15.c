#include <stdio.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "RUS");

    int school[11][4];
    int i, j;
    int sum;
    int min_sum = 10000;

    printf("Введите количество учеников в каждом классе (11 параллелей по 4 класса):\n");

    for (i = 0; i < 11; i++) {
        printf("\nПараллель %d: ", i + 1);
        for (j = 0; j < 4; j++) {
            scanf("%d", &school[i][j]);
        }
    }

    for (i = 0; i < 11; i++) {
        sum = 0;
        for (j = 0; j < 4; j++) {
            sum = sum + school[i][j];
        }
        if (sum < min_sum) {
            min_sum = sum;
        }
    }

    printf("Численность самой маленькой параллели: %d\n", min_sum);
    return 0;
}