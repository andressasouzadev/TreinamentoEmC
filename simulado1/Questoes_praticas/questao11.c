#include <stdio.h>

int main(void) {
    const double diaria = 45.0;
    int dias;
    double salarioBruto, gratificacao, imposto, salarioLiquido;

    printf("Digite o numero de dias trabalhados: ");
    if (scanf("%d", &dias) != 1 || dias < 0) {
        printf("Quantidade de dias invalida.\n");
        return 1;
    }

    salarioBruto = dias * diaria;
    gratificacao = salarioBruto * 0.05;
    imposto = salarioBruto * 0.08;
    salarioLiquido = salarioBruto + gratificacao - imposto;

    printf("\n========== HOLERITE ==========\n");
    printf("Dias trabalhados: %d\n", dias);
    printf("Salario bruto: R$ %.2f\n", salarioBruto);
    printf("Gratificacao (5%%): R$ %.2f\n", gratificacao);
    printf("Imposto de renda (8%%): R$ %.2f\n", imposto);
    printf("Salario liquido: R$ %.2f\n", salarioLiquido);
    printf("==============================\n");

    return 0;
}
