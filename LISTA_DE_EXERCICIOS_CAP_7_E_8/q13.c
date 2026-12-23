#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char frase[500];
    int vogais = 0, consoantes = 0, espacos = 0;
    size_t tamanho;

    printf("Digite uma frase: ");
    if (fgets(frase, sizeof frase, stdin) == NULL)
        return 1;
    frase[strcspn(frase, "\n")] = '\0';
    tamanho = strlen(frase);

    for (size_t i = 0; i < tamanho; i++) {
        unsigned char c = (unsigned char)frase[i];
        if (isspace(c)) {
            if (c == ' ') espacos++;
        } else if (isalpha(c)) {
            c = (unsigned char)tolower(c);
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
                vogais++;
            else
                consoantes++;
        }
    }

    printf("Vogais: %d\nConsoantes: %d\nEspacos: %d\n",
           vogais, consoantes, espacos);
    return 0;
}
