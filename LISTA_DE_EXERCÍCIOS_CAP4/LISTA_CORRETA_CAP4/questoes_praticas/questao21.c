#include <stdio.h>

int main(void) {
    float salario, percentual, aumento, novoSalario;
    int codigo;

    printf("Digite o salario atual: ");
    if (scanf("%f", &salario) != 1 || salario < 0) {
        printf("Salario invalido.\n");
        return 1;
    }
    printf("Digite o codigo do cargo (1, 2 ou 3): ");
    if (scanf("%d", &codigo) != 1) {
        printf("Codigo invalido.\n");
        return 1;
    }

    if (codigo == 1) {
        percentual = (salario <= 3000.0) ? 0.15 : 0.10;
    } else if (codigo == 2) {
        percentual = (salario <= 5000.0) ? 0.10 : 0.05;
    } else if (codigo == 3) {
        percentual = 0.08;
    } else {
        printf("Codigo de cargo invalido.\n");
        return 1;
    }

    aumento = salario * percentual;
    novoSalario = salario + aumento;
    printf("Aumento: R$ %.2f\n", aumento);
    printf("Novo salario: R$ %.2f\n", novoSalario);
    return 0;
}
