/* Lista 4 - Questao 1 */
#include <stdio.h>

#define N 15
int main(void) {
    puts("15 valores:");
    float v[N];
    for (int i = 0; i < N; i++)
        if (scanf("%f", &v[i]) != 1)
            return 1;
    float min = v[0], max = v[0];
    for (int i = 1; i < N; i++) {
        if (v[i] < min)
            min = v[i];
        if (v[i] > max)
            max = v[i];
    }
    printf("Soma: %g\n", min + max);
    return 0;
}
