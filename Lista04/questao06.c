/* Lista 4 - Questao 6 */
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
    int i = 0;
    while (a[i])
        i++;
    while (i > 0)
        putchar(a[--i]);
    putchar(10);
    return 0;
}
