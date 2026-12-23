#include <stdio.h>
#include <math.h>

int main(void) {
    char operacao;
    double a, b, resultado;

    printf("Operacoes: + - * / ^\n");
    printf("Escolha a operacao: ");
    if (scanf(" %c", &operacao) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    printf("Digite os dois operandos: ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Entrada invalida.\n");
        return 1;
    }

    switch (operacao) {
        case '+': resultado = a + b; break;
        case '-': resultado = a - b; break;
        case '*': resultado = a * b; break;
        case '/':
            if (b == 0) {
                printf("Erro: divisao por zero.\n");
                return 1;
            }
            resultado = a / b;
            break;
        case '^': resultado = pow(a, b); break;
        default:
            printf("Erro: operacao invalida.\n");
            return 1;
    }

    printf("Resultado: %.2f\n", resultado);
    return 0;
}
