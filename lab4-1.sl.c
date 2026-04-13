#include <stdio.h>
#include <math.h>

int main() {
    int x, y, z;
    double a;

    while (1) {
        printf("Введіть x, y, z: \n");
        printf("x =");
        scanf("%d", &x);
        printf("y =");
        scanf("%d", &y);
        printf("z =");
        scanf("%d", &z);

        if (pow(x, 2) * y - z <0) {
            printf("Помилка: підкореневий вираз менше 0. Введіть інші значення.\n");
            continue;
        }    
        if (x + y + z <= 0) {
            printf("Помилка: аргумент логарифма <= 0. Введіть інші значення.\n");
            continue;
        }
        break;
    }
    a = sqrt(pow(x, 2) * y - z) + log2(x + y + z);

    printf("Результат a = %.2lf\n", a);

    return 0;
}