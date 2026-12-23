#include <stdio.h>

long fatorialIterativo(int n);
long fatorialRecursivo(int n);

int main(void) {
    int n;
    long iterativo, recursivo;

    printf("Digite um inteiro entre 0 e 12: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 12) {
        printf("Entrada invalida; limite seguro para long: 0 a 12.\n");
        return 1;
    }

    iterativo = fatorialIterativo(n);
    recursivo = fatorialRecursivo(n);
    printf("Fatorial iterativo: %ld\n", iterativo);
    printf("Fatorial recursivo: %ld\n", recursivo);
    printf("Resultados %s.\n", iterativo == recursivo ? "coincidem" : "divergem");
    return 0;
}

long fatorialIterativo(int n) {
    int i;
    long resultado = 1;
    for (i = 2; i <= n; i++) resultado *= i;
    return resultado;
}

long fatorialRecursivo(int n) {
    if (n <= 1) return 1;
    return n * fatorialRecursivo(n - 1);
}
