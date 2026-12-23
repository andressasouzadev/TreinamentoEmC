#include <stdio.h>

#define TAM 10

int main(void)
{
    float notas[TAM], soma = 0.0f, maior, menor, media;
    int acima = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Nota do aluno %d: ", i + 1);
        if (scanf("%f", &notas[i]) != 1)
            return 1;
        soma += notas[i];
    }

    maior = menor = notas[0];
    media = soma / TAM;
    for (int i = 0; i < TAM; i++) {
        if (notas[i] > maior) maior = notas[i];
        if (notas[i] < menor) menor = notas[i];
        if (notas[i] > media) acima++;
    }

    printf("Media da turma: %.2f\nMaior nota: %.2f\nMenor nota: %.2f\n", media, maior, menor);
    printf("Alunos acima da media: %d\n", acima);
    return 0;
}
