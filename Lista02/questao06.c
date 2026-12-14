/* Lista 2 - Questao 6 */
#include <stdio.h>

int main(void) {
    puts("5 Paulo, 7 Renata, 0 branco, negativo encerra.");
    int p = 0, r = 0, b = 0, n = 0, v;
    while (printf("Voto: "), scanf("%d", &v) == 1 && v >= 0) {
        puts(v == 5 ? "Paulo" : v == 7 ? "Renata" : v == 0 ? "Branco" : "Nulo");
        char c;
        do {
            puts("Confirma (s/n)?");
            if (scanf(" %c", &c) != 1)
                return 1;
        } while (c != 's' && c != 'S' && c != 'n' && c != 'N');
        if (c == 'n' || c == 'N')
            continue;
        if (v == 5)
            p++;
        else if (v == 7)
            r++;
        else if (!v)
            b++;
        else
            n++;
    }
    int total = p + r + b + n;
    if (!total) {
        puts("Sem votos.");
        return 0;
    }
    double fator = 100.0 / total;
    printf("Paulo %.2f%% Renata %.2f%% Brancos %.2f%% Nulos %.2f%%\n", p * fator, r * fator,
           b * fator, n * fator);
    puts(p == r ? "Empate" : p > r ? "Eleito: Paulo" : "Eleita: Renata");
    return 0;
}
