/* Lista 1 - Questao 14 */
#include <stdio.h>

int main(void) {
    puts("Dias trabalhados:");
    int d;
    if (scanf("%d", &d) != 1)
        return 1;
    if (d < 0)
        return 1;
    double bonus = d > 20 ? 0.3 : d > 10 ? 0.2 : 0;
    printf("Liquido: R$ %.2f\n", 50.25 * d * (1 + bonus) * 0.9);
    return 0;
}
