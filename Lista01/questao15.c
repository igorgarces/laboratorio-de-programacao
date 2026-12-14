/* Lista 1 - Questao 15 */
#include <stdio.h>

int main(void) {
    puts("Valor da hora, horas e INSS em porcentagem:");
    double v, h, i;
    if (scanf("%lf%lf%lf", &v, &h, &i) != 3)
        return 1;
    double bruto = v * h;
    printf("Bruto: %.2f\nLiquido: %.2f\n", bruto, bruto * (1 - i / 100));
    return 0;
}
