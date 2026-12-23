#include <stdio.h>

int main(void) {
    int numero;

    printf("Digite um numero inteiro: ");
    if (scanf("%d", &numero) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("%d e %s.\n", numero, (numero % 2 == 0) ? "PAR" : "IMPAR");

    if (numero > 0) {
        printf("O numero e POSITIVO.\n");
    } else if (numero < 0) {
        printf("O numero e NEGATIVO.\n");
    } else {
        printf("O numero e ZERO.\n");
    }
    return 0;
}
