#include <stdio.h>

int main(void) {
    int idade;
    float renda, solicitado;

    printf("Digite a idade: ");
    if (scanf("%d", &idade) != 1) return 1;
    printf("Digite a renda mensal: ");
    if (scanf("%f", &renda) != 1) return 1;
    printf("Digite o valor solicitado: ");
    if (scanf("%f", &solicitado) != 1) return 1;

    if (idade < 18 || idade > 70 || renda < 2000.0f) {
        printf("Emprestimo negado.\n");
    } else if (solicitado > 10.0f * renda) {
        printf("Valor acima do limite permitido.\n");
    } else {
        printf("Emprestimo aprovado!\n");
    }
    return 0;
}
