#include <stdio.h>
#include <math.h>

int main() {
    double a = 3, b = 6, dx = 0.05;
    double x, y;

    printf("+----------------+----------------+\n");
    printf("|       x        |      y=f(x)    |\n");
    printf("+----------------+----------------+\n");

    for (x = a; x <= b; x += dx) {
       
        y = exp(sqrt(2 * x)) * pow(x, 2);

        printf("| %14.4f | %14.4f |\n", x, y);
    }
    printf("+----------------+----------------+\n");

    return 0;
}