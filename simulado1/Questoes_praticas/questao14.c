#include <stdio.h>

int main(void) {
    const int senhaSecreta = 2026;
    int senha;
    int tentativa;
    int acessoConcedido = 0;

    for (tentativa = 1; tentativa <= 3; tentativa++) {
        printf("Digite a senha: ");
        if (scanf("%d", &senha) != 1) {
            printf("Entrada invalida.\n");
            return 1;
        }

        if (senha == senhaSecreta) {
            printf("Acesso Concedido!\n");
            acessoConcedido = 1;
            break;
        }
    }

    if (!acessoConcedido) {
        printf("Conta Bloqueada por Seguranca!\n");
    }

    return 0;
}
