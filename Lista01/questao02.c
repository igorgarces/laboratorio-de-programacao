/* Lista 1 - Questao 2 */
#include <stdio.h>

int main(void) {
    puts("Valor real:");
    double x;
    if (scanf("%lf", &x) != 1)
        return 1;
    printf("%.1f\n", x);
    return 0;
}
