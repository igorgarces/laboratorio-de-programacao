/* Lista 3 - Questao 3 */
#include <math.h>
#include <stdio.h>
#include <stdlib.h>

double distancia(int metodo, double a, double p, double v) {
    a = fabs(a);
    p = fabs(p);
    v = fabs(v);
    if (metodo == 1)
        return fmax(a, fmax(p, v));
    if (metodo == 2)
        return a + p + v;
    return sqrt(a * a + p * p + v * v);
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
    int cheb = 0, man = 0, euc = 0;
    for (int i = 0; i < n; i++) {
        puts("Area, perimetro, vertices e GT (1 ou 2):");
        double x, y, z;
        if (scanf("%lf%lf%lf", &x, &y, &z) != 3)
            return 1;
        int g;
        if (scanf("%d", &g) != 1)
            return 1;
        if (g != 1 && g != 2)
            return 1;
        puts("Chebyshev");
        cheb += classificar(1, a, p, v, b, q, w, x, y, z) == g;
        puts("Manhattan");
        man += classificar(2, a, p, v, b, q, w, x, y, z) == g;
        puts("Euclidiana");
        euc += classificar(3, a, p, v, b, q, w, x, y, z) == g;
    }
    printf("Chebyshev %.2f%%\nManhattan %.2f%%\nEuclidiana %.2f%%\n", 100.0 * cheb / n,
           100.0 * man / n, 100.0 * euc / n);
    puts("Melhor desempenho:");
    if (cheb >= man && cheb >= euc)
        puts("Chebyshev");
    if (man >= cheb && man >= euc)
        puts("Manhattan");
    if (euc >= cheb && euc >= man)
        puts("Euclidiana");
    return 0;
}
