#include <stdio.h>

int main() {
    float salario, novo_salario, reajuste;
    int percentual;

    scanf("%f", &salario);

    if (salario < 1500.00) {
        percentual = 20;
    }
    else if (salario < 5000.00) {

        percentual = 15;
    }
    else {

        percentual = 10;
    }

    reajuste = salario * percentual / 100.0;

    novo_salario = salario + reajuste;

    printf("Novo salario: %.2f\n", novo_salario);
    printf("Reajuste ganho: %.2f\n", reajuste);
    printf("percentual: %d \n", percentual);

    return 0;
}