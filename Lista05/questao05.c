/* Lista 5 - Questao 5 */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TAM 256
void ler(char *s) {
    if (!fgets(s, TAM, stdin))
        exit(1);
    s[strcspn(s, "\n")] = 0;
}
int main(void) {
    puts("Texto:");
    char a[TAM];
    ler(a);
    char *p = a;
    while (*p)
        p++;
    printf("Tamanho: %td\n", p - a);
    return 0;
}
