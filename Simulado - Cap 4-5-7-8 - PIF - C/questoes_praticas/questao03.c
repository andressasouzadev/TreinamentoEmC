#include <stdio.h>

int main(void) {
    int idade, dia;
    float ingresso = 40.0f;

    printf("Digite a idade: ");
    if (scanf("%d", &idade) != 1 || idade < 0) {
        printf("Idade invalida.\n");
        return 1;
    }

    printf("Digite o dia da semana (1 a 7): ");
    if (scanf("%d", &dia) != 1 || dia < 1 || dia > 7) {
        printf("Dia invalido.\n");
        return 1;
    }

    if (dia == 3 || idade < 12 || idade > 60) {
        ingresso /= 2.0f;
    }

    printf("Valor do ingresso: R$ %.2f\n", ingresso);
    return 0;
}
