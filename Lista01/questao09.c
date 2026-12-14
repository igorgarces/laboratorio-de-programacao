/* Lista 1 - Questao 9 */
#include <stdio.h>

int main(void) {
    puts("Comprimento, largura e altura:");
    double c, l, a;
    if (scanf("%lf%lf%lf", &c, &l, &a) != 3)
        return 1;
    printf("Volume: %g\n", c * l * a);
    return 0;
}
