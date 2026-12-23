#include <stdio.h>
#include <math.h>

int main(void) {
    double numero;

    printf("Digite um numero real: ");
    if (scanf("%lf", &numero) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    if (numero >= 0) {
        printf("Raiz quadrada: %.3f\n", sqrt(numero));
    } else {
        printf("Quadrado: %.3f\n", numero * numero);
    }
    return 0;
}
