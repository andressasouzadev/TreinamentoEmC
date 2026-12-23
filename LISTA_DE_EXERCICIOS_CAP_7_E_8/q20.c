#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[100];
    int matricula;
    float nota1, nota2;
} Aluno;

int main(void)
{
    Aluno aluno;
    char situacao[20];
    float media;

    printf("Nome do aluno: ");
    if (fgets(aluno.nome, sizeof aluno.nome, stdin) == NULL) return 1;
    aluno.nome[strcspn(aluno.nome, "\n")] = '\0';
    printf("Matricula: ");
    if (scanf("%d", &aluno.matricula) != 1) return 1;
    printf("Duas notas: ");
    if (scanf("%f%f", &aluno.nota1, &aluno.nota2) != 2) return 1;

    media = (aluno.nota1 + aluno.nota2) / 2.0f;
    if (media >= 7.0f) strcpy(situacao, "Aprovado");
    else if (media >= 4.0f) strcpy(situacao, "Final");
    else strcpy(situacao, "Reprovado");
    printf("Aluno: %s\nMatricula: %d\nMedia: %.2f\n%s\n",
           aluno.nome, aluno.matricula, media, situacao);
    return 0;
}
