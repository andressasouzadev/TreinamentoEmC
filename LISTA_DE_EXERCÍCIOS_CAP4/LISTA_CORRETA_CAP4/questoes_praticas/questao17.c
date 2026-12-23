#include <stdio.h>

int main(void) {
    float compra, valorFinal, comissao, parcela;
    int opcao;

    printf("Digite o valor da compra: ");
    if (scanf("%f", &compra) != 1 || compra < 0) {
        printf("Valor invalido.\n");
        return 1;
    }

    printf("Pagamento (1 = a vista, 2 = parcelado): ");
    if (scanf("%d", &opcao) != 1) {
        printf("Opcao invalida.\n");
        return 1;
    }

    if (opcao == 1) {
        valorFinal = compra * 0.90;
        comissao = valorFinal * 0.05;
        printf("Valor final com desconto: R$ %.2f\n", valorFinal);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    } else if (opcao == 2) {
        valorFinal = compra;
        parcela = compra / 3.0;
        comissao = valorFinal * 0.05;
        printf("Valor de cada parcela: R$ %.2f\n", parcela);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    } else {
        printf("Opcao de pagamento invalida.\n");
    }
    return 0;
}
