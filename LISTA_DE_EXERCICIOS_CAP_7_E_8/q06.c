#include <stdio.h>

int main(void)
{
    int a[3][3], b[3][3], soma[3][3];

    printf("Digite os elementos da primeira matriz 3x3:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (scanf("%d", &a[i][j]) != 1) return 1;

    printf("Digite os elementos da segunda matriz 3x3:\n");
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++) {
            if (scanf("%d", &b[i][j]) != 1) return 1;
            soma[i][j] = a[i][j] + b[i][j];
        }

    printf("Matriz A       Matriz B       Soma\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) printf("%6d", a[i][j]);
        printf("     ");
        for (int j = 0; j < 3; j++) printf("%6d", b[i][j]);
        printf("     ");
        for (int j = 0; j < 3; j++) printf("%6d", soma[i][j]);
        putchar('\n');
    }
    return 0;
}
