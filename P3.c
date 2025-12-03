#include <stdio.h>

int main() {
    int distancia;
    float tempo;

    scanf("%d", &distancia);
    tempo = distancia * 0.4;
    printf("%.1f minutos\n", tempo);

    return 0;
}