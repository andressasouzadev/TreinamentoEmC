#include <stdio.h>

#define TAMANHO 15

int main(void)
{
    int vet[TAMANHO], n = 0, num;

    do {
        printf("Numero (0 para parar): ");
        if (scanf("%d", &num) != 1)
            return 1;
        if (num != 0) {
            vet[n++] = num;
            if (n == TAMANHO) {
                printf("BUFFER LOTADO\n");
                break;
            }
        }
    } while (num != 0);

    printf("Valores na ordem inversa:");
    for (int i = n - 1; i >= 0; i--)
        printf(" %d", vet[i]);
    putchar('\n');
    return 0;
}
