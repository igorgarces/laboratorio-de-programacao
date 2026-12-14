/* Lista 5 - Questao 3 */
#include <stdio.h>

int main(void) {
    puts("Digite numeros ou uma letra para encerrar:");
    double x, menor = 0, *p = &menor;
    int inicio = 1;
    while (scanf("%lf", &x) == 1) {
        if (inicio || x < *p)
            *p = x;
        inicio = 0;
        printf("Menor: %g\n", *p);
    }
    return 0;
}
