/* Lista 5 - Questao 8 */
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
    puts("Caractere:");
    int c = getchar();
    while (*p && *p != c)
        p++;
    if (*p)
        printf("Indice %td\n", p - a);
    else
        puts("Ausente");
    return 0;
}
