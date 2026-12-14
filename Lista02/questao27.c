/* Lista 2 - Questao 27 */
#include <stdio.h>

int main(void) {
    puts("Inteiros (negativo par encerra):");
    int x, menor = 0, maior = 0, tem = 0;
    while (scanf("%d", &x) == 1 && !(x < 0 && x % 2 == 0)) {
        if (!tem || x < menor)
            menor = x;
        if (!tem || x > maior)
            maior = x;
        tem = 1;
    }
    if (!tem)
        puts("Nenhum valor.");
    else
        printf("%lld\n", 1LL * menor * maior);
    return 0;
}
