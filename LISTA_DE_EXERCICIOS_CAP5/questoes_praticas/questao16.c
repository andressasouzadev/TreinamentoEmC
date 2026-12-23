#include <stdio.h>

int ehBissexto(int ano);

int main(void) {
    int ano;

    printf("Digite um ano positivo: ");
    if (scanf("%d", &ano) != 1 || ano <= 0) {
        printf("Ano invalido.\n");
        return 1;
    }

    printf("%d %se bissexto.\n", ano, ehBissexto(ano) ? "" : "nao ");
    return 0;
}

int ehBissexto(int ano) {
    return ano % 400 == 0 || (ano % 4 == 0 && ano % 100 != 0);
}
