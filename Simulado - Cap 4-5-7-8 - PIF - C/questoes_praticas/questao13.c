#include <stdio.h>

#define LOJAS 4
#define PRODUTOS 3

int main(void) {
    int vendas[LOJAS][PRODUTOS];
    int totaisLoja[LOJAS] = {0};
    int totaisProduto[PRODUTOS] = {0};
    int loja, produto, maiorProduto = 0;

    for (loja = 0; loja < LOJAS; loja++) {
        for (produto = 0; produto < PRODUTOS; produto++) {
            printf("Loja %d, produto %d: ", loja + 1, produto + 1);
            if (scanf("%d", &vendas[loja][produto]) != 1 ||
                vendas[loja][produto] < 0) {
                printf("Entrada invalida.\n");
                return 1;
            }
            totaisLoja[loja] += vendas[loja][produto];
            totaisProduto[produto] += vendas[loja][produto];
        }
    }

    for (produto = 1; produto < PRODUTOS; produto++) {
        if (totaisProduto[produto] > totaisProduto[maiorProduto]) {
            maiorProduto = produto;
        }
    }

    for (loja = 0; loja < LOJAS; loja++) {
        printf("Total vendido pela loja %d: %d\n",
               loja + 1, totaisLoja[loja]);
    }
    printf("Produto mais vendido: produto %d, com %d unidades\n",
           maiorProduto + 1, totaisProduto[maiorProduto]);
    return 0;
}
