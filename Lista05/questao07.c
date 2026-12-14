/* Lista 5 - Questao 7 */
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
    puts("Dois textos, um por linha:");
    char a[2 * TAM], b[TAM];
    ler(a);
    ler(b);
    char *p = a, *q = b;
    while (*p)
        p++;
    while (*q)
        *p++ = *q++;
    *p = 0;
    puts(a);
    return 0;
}
