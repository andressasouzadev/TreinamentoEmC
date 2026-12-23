#include <stdio.h>

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;
typedef union { int i; float f; char c; } Valor;
typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main(void)
{
    Registro registros[3];

    for (int i = 0; i < 3; i++) {
        int tipo;
        printf("Registro %d - tipo (0=inteiro, 1=real, 2=caractere): ", i + 1);
        if (scanf("%d", &tipo) != 1 || tipo < 0 || tipo > 2) return 1;
        registros[i].tipo = (Tipo)tipo;
        printf("Valor: ");
        if (registros[i].tipo == INTEIRO) {
            if (scanf("%d", &registros[i].valor.i) != 1) return 1;
        } else if (registros[i].tipo == REAL) {
            if (scanf("%f", &registros[i].valor.f) != 1) return 1;
        } else {
            if (scanf(" %c", &registros[i].valor.c) != 1) return 1;
        }
    }

    for (int i = 0; i < 3; i++) {
        printf("Registro %d: ", i + 1);
        if (registros[i].tipo == INTEIRO) printf("%d\n", registros[i].valor.i);
        else if (registros[i].tipo == REAL) printf("%.2f\n", registros[i].valor.f);
        else printf("%c\n", registros[i].valor.c);
    }
    printf("sizeof(Valor): %zu bytes\n", sizeof(Valor));
    /* A union ocupa o tamanho do maior membro, arredondado conforme o alinhamento exigido. */
    return 0;
}
