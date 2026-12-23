#include <stdio.h>
#include <string.h>

int main(void) {
    char mensagem[201];
    int k, i;

    printf("Digite a mensagem em letras maiusculas: ");
    getchar();
    if (fgets(mensagem, sizeof(mensagem), stdin) == NULL) return 1;
    mensagem[strcspn(mensagem, "\n")] = '\0';

    printf("Digite o deslocamento k: ");
    if (scanf("%d", &k) != 1) return 1;
    k %= 26;
    if (k < 0) k += 26;

    for (i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = (char)('A' + (mensagem[i] - 'A' + k) % 26);
        }
    }

    puts(mensagem);
    return 0;
}
