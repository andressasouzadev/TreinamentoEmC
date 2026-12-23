#include <stdio.h>

int main(void) {
    float valor, percentual, precoFinal;
    int estado;

    printf("Digite o valor do produto: ");
    if (scanf("%f", &valor) != 1 || valor < 0) {
        printf("Valor invalido.\n");
        return 1;
    }
    printf("Digite o codigo do estado (1-MG, 2-SP, 3-RJ, 4-MS): ");
    if (scanf("%d", &estado) != 1) {
        printf("Codigo invalido.\n");
        return 1;
    }

    switch (estado) {
        case 1: percentual = 0.07; break;
        case 2: percentual = 0.12; break;
        case 3: percentual = 0.15; break;
        case 4: percentual = 0.08; break;
        default:
            printf("Codigo de estado invalido.\n");
            return 1;
    }

    precoFinal = valor * (1 + percentual);
    printf("Preco final com imposto: R$ %.2f\n", precoFinal);
    return 0;
}
