#include <stdio.h>

int somaAteN(int n);

int main(void) {
    int n;

    printf("Digite um inteiro positivo: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("Soma de 1 ate %d: %d\n", n, somaAteN(n));
    return 0;
}

int somaAteN(int n) {
    int i, soma = 0;
    for (i = 1; i <= n; i++) {
        soma += i;
#ifdef DEBUG
        printf("DEBUG: soma parcial apos %d: %d\n", i, soma);
#endif
    }
    return soma;
}

/* Compile sem depuracao: gcc questao24.c -o questao24
   Compile com depuracao: gcc -DDEBUG questao24.c -o questao24_debug
   Com DEBUG definido, a funcao mostra cada soma parcial; sem ele, nao. */
