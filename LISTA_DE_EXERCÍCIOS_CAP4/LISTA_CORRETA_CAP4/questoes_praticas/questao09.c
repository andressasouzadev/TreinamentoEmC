#include <stdio.h>

int main(void) {
    double trabalho, semestre, exame, media;

    printf("Digite as notas de trabalho, semestre e exame: ");
    if (scanf("%lf %lf %lf", &trabalho, &semestre, &exame) != 3) {
        printf("Entrada invalida.\n");
        return 1;
    }

    media = (trabalho * 2 + semestre * 3 + exame * 5) / 10.0;
    printf("Media ponderada: %.2f\n", media);

    if (media >= 0 && media <= 2.9) {
        printf("Situacao: Reprovado\n");
    } else if (media >= 3.0 && media <= 4.9) {
        printf("Situacao: Em Recuperacao\n");
    } else if (media >= 5.0) {
        printf("Situacao: Aprovado\n");
    } else {
        printf("Nota fora do intervalo permitido.\n");
    }
    return 0;
}
