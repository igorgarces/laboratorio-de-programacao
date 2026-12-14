/* Lista 2 - Questao 5 */
#include <stdio.h>

int main(void) {
    puts("Inteiros (0 encerra):");
    int x, menor = 0, maior = 0, tem = 0;
    while (scanf("%d", &x) == 1 && x != 0) {
        if (!tem || x < menor)
            menor = x;
        if (!tem || x > maior)
            maior = x;
        tem = 1;
    }
    if (!tem)
        puts("Nenhum valor.");
    else
        printf("Menor: %d Maior: %d\n", menor, maior);
    return 0;
}
