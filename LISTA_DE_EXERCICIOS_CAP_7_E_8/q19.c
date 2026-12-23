#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    char nomes[5][30];
    int maior = 0, menor = 0, mesmaInicial = 0;

    for (int i = 0; i < 5; i++) {
        printf("Nome %d: ", i + 1);
        if (fgets(nomes[i], sizeof nomes[i], stdin) == NULL) return 1;
        nomes[i][strcspn(nomes[i], "\n")] = '\0';
    }

    for (int i = 1; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maior])) maior = i;
        if (strlen(nomes[i]) < strlen(nomes[menor])) menor = i;
    }
    for (int i = 0; i < 5; i++)
        if (nomes[i][0] != '\0' &&
            tolower((unsigned char)nomes[i][0]) ==
            tolower((unsigned char)nomes[0][0]))
            mesmaInicial++;

    printf("Nome mais longo: %s\nNome mais curto: %s\n", nomes[maior], nomes[menor]);
    printf("Nomes com a mesma inicial do primeiro: %d\n", mesmaInicial);
    return 0;
}
