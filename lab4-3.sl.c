#include <stdio.h>

int main() {
    int n, x;
    int i, j;
    int sum = 0;

    printf("Введіть натуральне число n: ");
    scanf("%d", &n);
    printf("Введіть ціле число x: ");
    scanf("%d", &x);

    if (n < 1) {
        printf("Помилка: n має бути натуральним числом (>=1)\n");
        return 1;
    }
    for (i = 1; i <= n; i++) {
        for (j = 2; j <= n; j++) {
            sum += (x + i + j);
        }
    }

    printf("Результат обчислення: %d\n", sum);

    return 0;
}