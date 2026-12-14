/* Lista 1 - Questao 13 */
#include <stdio.h>

int main(void) {
    puts("Temperatura em Celsius:");
    double c;
    if (scanf("%lf", &c) != 1)
        return 1;
    printf("%.2f F\n", (9 * c + 160) / 5);
    return 0;
}
