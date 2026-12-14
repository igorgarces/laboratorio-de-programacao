/* Lista 6 - Questao 6 */
#include <stdio.h>
#include <stdlib.h>

int ler(double *v, int n, const char *nome) {
    puts(nome);
    for (int i = 0; i < n; i++)
        if (scanf("%lf", v + i) != 1)
            return 0;
    return 1;
}
double eqm(const double *a, const double *b, int n) {
    double soma = 0;
    for (int i = 0; i < n; i++) {
        double d = *(a + i) - *(b + i);
        soma += d * d;
    }
    return soma / n;
}
int main(void) {
    puts("Dimensao n:");
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    if (n <= 0)
        return 1;
    double *a = malloc(n * sizeof *a), *b = malloc(n * sizeof *b);
    int ok = a && b && ler(a, n, "A") && ler(b, n, "B");
    if (ok)
        printf("EQM: %g\n", eqm(a, b, n));
    free(a);
    free(b);
    if (!ok)
        return 1;
    return 0;
}
