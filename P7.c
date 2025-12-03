#include <stdio.h>

int main() {
    int A, B, C;
    int min, med, max; 
    int troca; 

    scanf("%d %d %d", &A, &B, &C);

    min = A;
    med = B;
    max = C;

    if (min > med) {
        troca = min; min = med; med = troca;
    }

    if (min > max) {
        troca = min; min = max; max = troca;
    }
    if (med > max) {
        troca = med; med = max; max = troca;
    }

    printf("%d\n%d\n%d\n", min, med, max);
    printf("\n");
    printf("%d\n%d\n%d\n", A, B, C);

    return 0;
}