#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(void) {
    int numero, base, exp;

    printf("Digite um inteiro: ");
    if (scanf("%d", &numero) != 1) return 1;
    printf("Digite a base e o expoente: ");
    if (scanf("%d %d", &base, &exp) != 2 || exp < 0) return 1;

    if (numero < 0) numero = -numero;

    printf("Soma dos digitos: %d\n", somaDigitos(numero));
    printf("Potencia: %ld\n", potencia(base, exp));
    return 0;
}

int somaDigitos(int n) {
    if (n < 10) return n;
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) return 1;
    return (long)base * potencia(base, exp - 1);
}
