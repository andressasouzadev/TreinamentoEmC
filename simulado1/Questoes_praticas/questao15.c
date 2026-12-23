#include <stdio.h>

int main(void) {
    int n, linha, coluna, valor = 1;

    printf("Digite o numero de linhas: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Entrada invalida. Digite um inteiro positivo.\n");
        return 1;
    }

    for (linha = 1; linha <= n; linha++) {
        for (coluna = 1; coluna <= linha; coluna++) {
            printf("%d", valor++);
            if (coluna < linha) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
