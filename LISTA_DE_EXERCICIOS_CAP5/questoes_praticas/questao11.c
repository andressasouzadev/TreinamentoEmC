#include <stdio.h>

int ehPar(int n);

int main(void) {
    int n;

    printf("Digite um inteiro: ");
    if (scanf("%d", &n) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("%s\n", ehPar(n) ? "O numero e par." : "O numero e impar.");
    return 0;
}

int ehPar(int n) {
    return n % 2 == 0;
}
