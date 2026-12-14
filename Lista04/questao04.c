/* Lista 4 - Questao 4 */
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
    puts("Dois textos (um por linha):");
    char a[TAM];
    ler(a);
    char b[TAM];
    ler(b);
    puts(strcmp(a, b) == 0 ? "Com strcmp: iguais" : "Com strcmp: diferentes");
    int i = 0;
    while (a[i] && a[i] == b[i])
        i++;
    puts(a[i] == b[i] ? "Sem strcmp: iguais" : "Sem strcmp: diferentes");
    return 0;
}
