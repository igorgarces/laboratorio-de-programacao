/* Lista 3 - Questao 1 */
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    puts("Objeto A: area, perimetro e vertices:");
    double a, p, v;
    if (scanf("%lf%lf%lf", &a, &p, &v) != 3)
        return 1;
    puts("Objeto B: area, perimetro e vertices:");
    double b, q, w;
    if (scanf("%lf%lf%lf", &b, &q, &w) != 3)
        return 1;
    printf("Chebyshev: %g\n", fmax(fabs(a - b), fmax(fabs(p - q), fabs(v - w))));
    return 0;
}
