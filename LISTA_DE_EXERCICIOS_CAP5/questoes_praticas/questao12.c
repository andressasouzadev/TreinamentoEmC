#include <stdio.h>

void exibeMenu(void);

int main(void) {
    int opcao;

    exibeMenu();
    printf("Escolha uma opcao: ");
    if (scanf("%d", &opcao) != 1) {
        printf("Opcao invalida.\n");
        return 1;
    }

    switch (opcao) {
        case 1: printf("Opcao Cadastrar selecionada.\n"); break;
        case 2: printf("Opcao Listar selecionada.\n"); break;
        case 3: printf("Opcao Remover selecionada.\n"); break;
        case 0: printf("Saindo.\n"); break;
        default: printf("Opcao invalida.\n");
    }
    return 0;
}

void exibeMenu(void) {
    printf("1 - Cadastrar\n");
    printf("2 - Listar\n");
    printf("3 - Remover\n");
    printf("0 - Sair\n");
}
