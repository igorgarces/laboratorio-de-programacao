/* Lista 1 - Questao 17 */
#include <stdio.h>

int main(void) {
    puts("Raio:");
    double r;
    if (scanf("%lf", &r) != 1)
        return 1;
    const double pi = 3.14159;
    printf("Diametro: %f\nCircunferencia: %f\nArea: %f\n", 2 * r, 2 * pi * r, pi * r * r);
    return 0;
}
