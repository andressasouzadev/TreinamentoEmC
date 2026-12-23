#include <stdio.h>
#include <string.h>

int main(void) {
    char convidados[5][30];
    char nome[30];
    int i, encontrado = -1;

    getchar();
    for (i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        if (fgets(convidados[i], sizeof(convidados[i]), stdin) == NULL) return 1;
        convidados[i][strcspn(convidados[i], "\n")] = '\0';
    }

    printf("Digite o nome a procurar: ");
    if (fgets(nome, sizeof(nome), stdin) == NULL) return 1;
    nome[strcspn(nome, "\n")] = '\0';

    for (i = 0; i < 5; i++) {
        if (strcmp(nome, convidados[i]) == 0) {
            encontrado = i;
            break;
        }
    }

    if (encontrado >= 0) {
        printf("Convidado encontrado na posicao %d.\n", encontrado + 1);
    } else {
        printf("Convidado nao esta na lista.\n");
    }
    return 0;
}
