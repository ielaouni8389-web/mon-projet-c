#include <stdio.h>
#include "operations.h"

int main() {
    int x = 10, y = 5;
    printf("=== Calculatrice de Imane ===\n\n");
    printf("modifie par fatima ezzahra\n");
    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction : %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));
    if (y != 0)
        printf("Division : %d / %d = %.2f\n", x, y, division(x, y));
    printf("Puissance : %d ^ 3 = %d\n", x, puissance(x, 3));
    return 0;
}
