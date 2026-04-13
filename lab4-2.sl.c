#include <stdio.h>

int main() {
    int choise;
    int sum = 0;
    int count = 0;
    int i;
    double average;

    printf("Оберіть тип циклу для обчислення середнє арифметичне всіх парних чисел у діапазоні [1;100]:\n");
    printf("1 - цикил з параметром fow\n");
    printf("2 - цикл з передумовою while\n"); 
    printf("3 - цикл з післяумовою do...while\n");
    printf("Ваш вибір:");
    scanf("%d", &choise);
    switch(choise) {
    case 1:
        printf("цикл: for\n");
        for (i = 1; i <= 100; i++) {
        if (i % 2 == 0) {
             sum += i;
             count++;
        }
    }    
    break;
    case 2:
        printf("цикл: while\n");
        i = 1;
        while (i <= 100) {
        if (i % 2 == 0) {
            sum += i;
            count++;
        }   i++;
    }
    break;
    case 3:
        printf("цикл: do...while\n");
        i = 1;
        do {
        if (i % 2 == 0) {
            sum += i;
            count++;
        }i++;
    }while (i <= 100);
    break;
    default:
        printf("Невірний вибір способу");
        return 1;
    }
    if (count > 0) {
    average = (double)sum / count;
    printf("Сума парних чисел: %d\n", sum);
    printf("Кількість парних чисел: %d\n", count);
    printf("Середнє арифметичне: %.2f\n", average);
    }
    return 0;
}