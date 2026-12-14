/* Lista 1 - Questao 12 */
#include <stdio.h>

int main(void) {
    puts("A e B:");
    double a, b;
    if (scanf("%lf%lf", &a, &b) != 2)
        return 1;
    double aux = a;
    a = b;
    b = aux;
    printf("A = %g, B = %g\n", a, b);
    return 0;
}
