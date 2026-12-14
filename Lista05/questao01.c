/* Lista 5 - Questao 1 */
#include <stdio.h>

int main(void) {
    puts("Dois inteiros:");
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    int *p = &a, *q = &b;
    long long soma = (long long)*p + *q;
    printf("Soma: %lld Endereco: %p\n", soma, (void *)&soma);
    return 0;
}
