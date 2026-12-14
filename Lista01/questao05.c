/* Lista 1 - Questao 5 */
#include <stdio.h>

int main(void) {
    puts("Altura em metros e sexo (M/F):");
    double h;
    if (scanf("%lf", &h) != 1)
        return 1;
    char s;
    if (scanf(" %c", &s) != 1)
        return 1;
    double peso;
    if (s == 'M' || s == 'm')
        peso = 72.7 * h - 58;
    else if (s == 'F' || s == 'f')
        peso = 62.1 * h - 44.7;
    else
        return 1;
    printf("%.2f kg\n", peso);
    return 0;
}
