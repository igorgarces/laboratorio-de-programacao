/* Lista 5 - Questao 2 */
#include <stdio.h>

void trocar(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}
int main(void) {
    puts("Dois inteiros:");
    int a, b;
    if (scanf("%d%d", &a, &b) != 2)
        return 1;
    trocar(&a, &b);
    printf("A=%d B=%d\n", a, b);
    return 0;
}
