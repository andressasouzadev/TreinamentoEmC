#include <stdio.h>

int mdc(int a, int b);
void simplifica(int num, int den);

int main(void) {
    int a, b, numerador, denominador;

    printf("Digite dois inteiros positivos para calcular o MDC: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("Entrada invalida.\n");
        return 1;
    }
    printf("MDC: %d\n", mdc(a, b));

    printf("Digite numerador e denominador da fracao: ");
    if (scanf("%d %d", &numerador, &denominador) != 2 ||
        numerador <= 0 || denominador <= 0) {
        printf("Fracao invalida.\n");
        return 1;
    }
    simplifica(numerador, denominador);
    return 0;
}

int mdc(int a, int b) {
    if (b == 0) return a;
    return mdc(b, a % b);
}

void simplifica(int num, int den) {
    int divisor = mdc(num, den);
    printf("Fracao simplificada: %d/%d\n", num / divisor, den / divisor);
}
