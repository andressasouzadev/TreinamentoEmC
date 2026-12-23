#include <stdio.h>

int main(void) {
    int horas;
    float total;

    printf("Digite o numero de horas: ");
    if (scanf("%d", &horas) != 1 || horas <= 0) {
        printf("Quantidade de horas invalida.\n");
        return 1;
    }

    if (horas <= 2) {
        total = horas * 2.0;
    } else if (horas <= 4) {
        total = 2 * 2.0 + (horas - 2) * 2.5;
    } else {
        total = 2 * 2.0 + 2 * 2.5 + (horas - 4) * 3.0;
    }

    printf("Tempo: %d hora(s)\n", horas);
    printf("Valor do ticket: R$ %.2f\n", total);
    return 0;
}
