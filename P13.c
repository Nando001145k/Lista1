#include <stdio.h>

int main() {
    int numero;
    int maior, posicao;
    int i;

    for (i = 1; i <= 10; i++) {
        
        scanf("%d", &numero);

        if (i == 1) {
            maior = numero;
            posicao = 1;
        }
        else if (numero > maior) {
            maior = numero;
            posicao = i;
        }
    }

    printf("maior num: %d  \n", maior);
    printf("posicao: %d  \n", posicao);

    return 0;
}