#include <stdio.h>

int main(void) {
    int mes, ano, dias;

    printf("Digite o numero do mes e o ano: ");
    if (scanf("%d %d", &mes, &ano) != 2 ||
        mes < 1 || mes > 12 || ano < 0) {
        printf("Dados invalidos.\n");
        return 1;
    }

    switch (mes) {
        case 1: printf("Janeiro - 31 dias\n"); break;
        case 2:
            if ((ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0)) {
                dias = 29;
            } else {
                dias = 28;
            }
            printf("Fevereiro - %d dias\n", dias);
            break;
        case 3: printf("Marco - 31 dias\n"); break;
        case 4: printf("Abril - 30 dias\n"); break;
        case 5: printf("Maio - 31 dias\n"); break;
        case 6: printf("Junho - 30 dias\n"); break;
        case 7: printf("Julho - 31 dias\n"); break;
        case 8: printf("Agosto - 31 dias\n"); break;
        case 9: printf("Setembro - 30 dias\n"); break;
        case 10: printf("Outubro - 31 dias\n"); break;
        case 11: printf("Novembro - 30 dias\n"); break;
        case 12: printf("Dezembro - 31 dias\n"); break;
    }
    return 0;
}
