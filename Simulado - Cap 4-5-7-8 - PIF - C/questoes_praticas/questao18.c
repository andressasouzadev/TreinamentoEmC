#include <stdio.h>
#include <string.h>

typedef struct {
    char nome[40];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario funcionarios[4];
    float soma = 0.0f, media, maior;
    int i, indiceMaior = 0;

    getchar();
    for (i = 0; i < 4; i++) {
        printf("Nome do funcionario %d: ", i + 1);
        if (fgets(funcionarios[i].nome, sizeof(funcionarios[i].nome), stdin) == NULL) return 1;
        funcionarios[i].nome[strcspn(funcionarios[i].nome, "\n")] = '\0';

        printf("Codigo: ");
        if (scanf("%d", &funcionarios[i].codigo) != 1) return 1;
        printf("Salario: ");
        if (scanf("%f", &funcionarios[i].salario) != 1) return 1;
        getchar();

        soma += funcionarios[i].salario;
    }

    maior = funcionarios[0].salario;
    for (i = 1; i < 4; i++) {
        if (funcionarios[i].salario > maior) {
            maior = funcionarios[i].salario;
            indiceMaior = i;
        }
    }

    media = soma / 4.0f;
    printf("Funcionario com maior salario: %s\n", funcionarios[indiceMaior].nome);
    printf("Media salarial: R$ %.2f\n", media);

    for (i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media) {
            printf("%s - salario reajustado: R$ %.2f\n",
                   funcionarios[i].nome,
                   funcionarios[i].salario * 1.10f);
        }
    }
    return 0;
}
