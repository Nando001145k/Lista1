#include <stdio.h>
#include <math.h> 

int main() {

    int A, B, C;

    double delta, R1, R2;

    scanf("%d %d %d", &A, &B, &C);

    delta = (B * B) - (4 * A * C);

    if (A == 0) {
        printf("Impossivel calcular\n");
    }
    else if (delta < 0) {
        printf("Impossivel calcular\n");
    }
    else {
        R1 = (-B + sqrt(delta)) / (2.0 * A);
        R2 = (-B - sqrt(delta)) / (2.0 * A);

        printf("R1 = %.2lf\n", R1);
        printf("R2 = %.2lf\n", R2);
    }

    return 0;
}