/* Lista 4 - Questao 10 */
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 5
int main(void) {
    puts("Valor procurado (matriz de 0 a 9):");
    srand((unsigned)time(NULL));
    int x;
    if (scanf("%d", &x) != 1)
        return 1;
    int m[N][N], qtd = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            m[i][j] = rand() % 10;
            printf("%d ", m[i][j]);
            if (m[i][j] == x)
                qtd++;
        }
        puts("");
    }
    printf("Ocorrencias: %d\n", qtd);
    return 0;
}
