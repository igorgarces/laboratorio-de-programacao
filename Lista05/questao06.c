/* Lista 5 - Questao 6 */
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
    char copia[TAM], *q = copia;
    while (*p)
        *q++ = *p++;
    *q = 0;
    puts(copia);
    return 0;
}
