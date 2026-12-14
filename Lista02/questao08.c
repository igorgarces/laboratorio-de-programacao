/* Lista 2 - Questao 8 */
#include <math.h>
#include <stdio.h>

int main(void) {
    puts("Preco:");
    double p;
    if (scanf("%lf", &p) != 1)
        return 1;
    if (p < 0)
        return 1;
    double parcela = floor(p / 3);
    printf("Entrada: %.2f e duas parcelas de %.2f\n", p - 2 * parcela, parcela);
    return 0;
}
