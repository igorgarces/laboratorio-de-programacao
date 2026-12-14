/* Lista 1 - Questao 25 */
#include <math.h>
#include <stdio.h>

int main(void) {
    puts("x1 y1 x2 y2:");
    double x, y, a, b;
    if (scanf("%lf%lf%lf%lf", &x, &y, &a, &b) != 4)
        return 1;
    printf("Distancia: %g\n", sqrt((a - x) * (a - x) + (b - y) * (b - y)));
    return 0;
}
