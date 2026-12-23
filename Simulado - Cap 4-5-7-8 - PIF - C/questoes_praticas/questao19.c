#include <stdio.h>
#include <string.h>

typedef enum {
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct {
    char nome[40];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario usuario;
    int nivel;

    printf("Digite o nome: ");
    getchar();
    if (fgets(usuario.nome, sizeof(usuario.nome), stdin) == NULL) return 1;
    usuario.nome[strcspn(usuario.nome, "\n")] = '\0';

    printf("Digite o nivel (1-Visitante, 2-Usuario, 3-Administrador): ");
    if (scanf("%d", &nivel) != 1) return 1;
    usuario.nivel = (Nivel)nivel;

    switch (usuario.nivel) {
        case VISITANTE:
            printf("%s: apenas leitura\n", usuario.nome);
            break;
        case USUARIO:
            printf("%s: leitura e escrita\n", usuario.nome);
            break;
        case ADMIN:
            printf("%s: leitura, escrita e gerenciamento de usuarios\n", usuario.nome);
            break;
        default:
            printf("Nivel invalido.\n");
    }
    return 0;
}
