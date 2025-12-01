#include <stdio.h>

int main() {
    int distancia;      
    float combustivel;
    float consumo;

    scanf("%d", &distancia);
    scanf("%f", &combustivel);

    consumo = distancia / combustivel;

    printf("%.3f km/l\n", consumo);

    return 0;
}