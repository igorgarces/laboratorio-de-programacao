/* Lista 1 - Questao 10 */
#include <stdio.h>

int main(void) {
    puts("Cotacao do dolar em reais e valor em reais:");
    double c, r;
    if (scanf("%lf%lf", &c, &r) != 2)
        return 1;
    if (c <= 0)
        return 1;
    printf("US$ %.2f\n", r / c);
    return 0;
}
