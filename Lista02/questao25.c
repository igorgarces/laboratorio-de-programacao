/* Lista 2 - Questao 25 */
#include <stdio.h>

int main(void) {
    puts("Quantidade de termos:");
    int n;
    if (scanf("%d", &n) != 1)
        return 1;
    if (n <= 0)
        return 1;
    double pi = 0;
    puts("Termos | Pi");
    for (int i = 0; i < n; i++) {
        pi += (i % 2 ? -4.0 : 4.0) / (2.0 * i + 1);
        printf("%6d | %.10f\n", i + 1, pi);
    }
    return 0;
}
