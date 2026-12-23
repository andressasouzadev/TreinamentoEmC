#include <stdio.h>

long fibonacci(int n);

int main(void) {
    int quantidade, i;

    printf("Quantos termos deseja (1 a 40): ");
    if (scanf("%d", &quantidade) != 1 || quantidade < 1 || quantidade > 40) {
        printf("Quantidade invalida.\n");
        return 1;
    }

    for (i = 0; i < quantidade; i++) {
        printf("%ld%s", fibonacci(i), i + 1 == quantidade ? "\n" : " ");
    }
    return 0;
}

long fibonacci(int n) {
    if (n <= 1) return n;
    /* A recursao simples recalcula muitos termos, ficando exponencialmente lenta. */
    return fibonacci(n - 1) + fibonacci(n - 2);
}
