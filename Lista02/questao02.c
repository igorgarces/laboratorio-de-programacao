/* Lista 2 - Questao 2 */
#include <stdio.h>

void mostrar(int d) {
    const char *dias[] = {"Domingo", "Segunda", "Terca", "Quarta",
                          "Quinta",  "Sexta",   "Sabado"};
    puts(d >= 1 && d <= 7 ? dias[d - 1] : "Número de dia não válido");
}
int main(void) {
    puts("Dia de 1 a 7 (0 encerra):");
    int d;
    do {
        if (scanf("%d", &d) != 1)
            return 1;
        if (d)
            mostrar(d);
    } while (d);
    return 0;
}
