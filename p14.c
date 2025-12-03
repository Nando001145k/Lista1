#include <stdio.h>

int main() {
    int M, N, i, soma;
    int menor, maior;

    while (1) {
        scanf("%d %d", &M, &N);

        if (M <= 0) {
            break;
        }
        if (N <= 0) {
            break;
        }

        if (M < N) {
            menor = M;
            maior = N;
        } else {
            menor = N;
            maior = M;
        }

        soma = 0;
        for (i = menor; i <= maior; i++) {
            printf("%d ", i);
            soma = soma + i;
        }
        printf("Soma = %d\n", soma);
    }

    return 0;
}