#include <stdio.h>
#include <string.h>

int main(void)
{
    const char senhaCorreta[] = "c@esar2026";
    char senha[100];
    int tentativas = 0;

    while (tentativas < 3) {
        printf("Senha: ");
        if (fgets(senha, sizeof senha, stdin) == NULL)
            return 1;
        senha[strcspn(senha, "\n")] = '\0';

        if (strlen(senha) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres.\n");
            continue;
        }
        tentativas++;
        if (strcmp(senha, senhaCorreta) == 0) {
            puts("Acesso liberado");
            return 0;
        }
        printf("Senha incorreta. Tentativas restantes: %d\n", 3 - tentativas);
    }

    puts("Acesso bloqueado");
    return 0;
}
