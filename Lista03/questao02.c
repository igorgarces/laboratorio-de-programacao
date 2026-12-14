/* Lista 3 - Questao 2 */
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

double distancia(int metodo, double a, double p, double v) {
    a = fabs(a);
    p = fabs(p);
    v = fabs(v);
    (void)metodo;
    return fmax(a, fmax(p, v));
}
int classificar(int metodo, double a, double p, double v, double b, double q, double w,
                double x, double y, double z) {
    double d1 = distancia(metodo, x - a, y - p, z - v),
           d2 = distancia(metodo, x - b, y - q, z - w);
    printf("C1=%g C2=%g -> %s\n", d1, d2, d1 < d2 ? "C1" : d2 < d1 ? "C2" : "Empate");
    return d1 < d2 ? 1 : d2 < d1 ? 2 : 0;
}
int main(void) {
    puts("C1: area, perimetro e vertices:");
    double a, p, v;
    if (scanf("%lf%lf%lf", &a, &p, &v) != 3)
        return 1;
    puts("C2: area, perimetro e vertices:");
    double b, q, w;
    if (scanf("%lf%lf%lf", &b, &q, &w) != 3)
        return 1;
    puts("Quantidade de objetos:");
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    if (n <= 0)
        return 1;
    for (int i = 0; i < n; i++) {
        puts("Area, perimetro e vertices:");
        double x, y, z;
        if (scanf("%lf%lf%lf", &x, &y, &z) != 3)
            return 1;
        classificar(1, a, p, v, b, q, w, x, y, z);
    }
    return 0;
}
