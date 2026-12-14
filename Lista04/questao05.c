/* Lista 4 - Questao 5 */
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
    char com[2 * TAM] = "", sem[2 * TAM];
    strcat(com, a);
    strcat(com, b);
    int i = 0, j = 0;
    while (a[i]) {
        sem[i] = a[i];
        i++;
    }
    while (b[j])
        sem[i++] = b[j++];
    sem[i] = 0;
    printf("Com strcat: %s\nSem strcat: %s\n", com, sem);
    return 0;
}
