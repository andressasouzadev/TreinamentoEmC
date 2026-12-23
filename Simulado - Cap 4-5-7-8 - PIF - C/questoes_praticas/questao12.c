#include <stdio.h>

#define TAM 10

int main(void) {
    float temperaturas[TAM], soma = 0.0f, media, maior;
    int i, posicaoMaior = 0, acimaDaMedia = 0;

    for (i = 0; i < TAM; i++) {
        printf("Temperatura maxima do dia %d: ", i + 1);
        if (scanf("%f", &temperaturas[i]) != 1) {
            printf("Entrada invalida.\n");
            return 1;
        }
        soma += temperaturas[i];
    }

    media = soma / TAM;
    maior = temperaturas[0];

    for (i = 1; i < TAM; i++) {
        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
            posicaoMaior = i;
        }
    }

    for (i = 0; i < TAM; i++) {
        if (temperaturas[i] > media) acimaDaMedia++;
    }

    printf("Temperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f, na posicao %d\n",
           maior, posicaoMaior + 1);
    printf("Dias acima da media: %d\n", acimaDaMedia);
    return 0;
}
