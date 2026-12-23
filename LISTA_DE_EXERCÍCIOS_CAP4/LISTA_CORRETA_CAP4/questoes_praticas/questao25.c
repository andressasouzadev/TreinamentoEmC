#include <stdio.h>

int main(void) {
    int total, pago, troco;
    int notas100, notas50, notas20, notas10, notas5, notas2;

    printf("Digite o valor a pagar e o valor entregue: ");
    if (scanf("%d %d", &total, &pago) != 2 ||
        total <= 0 || pago <= 0) {
        printf("Valores invalidos.\n");
        return 1;
    }

    if (pago < total) {
        printf("Erro: valor entregue insuficiente.\n");
        return 1;
    }

    troco = pago - total;
    printf("Troco: R$ %d\n", troco);

    notas100 = troco / 100;
    troco %= 100;
    notas50 = troco / 50;
    troco %= 50;
    notas20 = troco / 20;
    troco %= 20;
    notas10 = troco / 10;
    troco %= 10;
    notas5 = troco / 5;
    troco %= 5;
    notas2 = troco / 2;
    troco %= 2;

    if (notas100 > 0) printf("%d cedula(s) de R$ 100\n", notas100);
    if (notas50 > 0) printf("%d cedula(s) de R$ 50\n", notas50);
    if (notas20 > 0) printf("%d cedula(s) de R$ 20\n", notas20);
    if (notas10 > 0) printf("%d cedula(s) de R$ 10\n", notas10);
    if (notas5 > 0) printf("%d cedula(s) de R$ 5\n", notas5);
    if (notas2 > 0) printf("%d cedula(s) de R$ 2\n", notas2);
    if (troco == 1) printf("Nao foi possivel decompor R$ 1 com as cedulas informadas.\n");
    return 0;
}
