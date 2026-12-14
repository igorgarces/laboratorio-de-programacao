/* Lista 1 - Questao 26 */
#include <math.h>
#include <stdio.h>

int main(void) {
    puts("Tres numeros:");
    double a, b, c;
    if (scanf("%lf%lf%lf", &a, &b, &c) != 3)
        return 1;
    double p = a * b * c;
    printf("Aritmetica: %g\nGeometrica: %g\n", (a + b + c) / 3,
           p < 0 ? -pow(-p, 1.0 / 3) : pow(p, 1.0 / 3));
    return 0;
}
