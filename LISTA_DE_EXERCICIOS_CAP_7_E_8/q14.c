#include <ctype.h>
#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main(void)
{
    char palavra[200];

    printf("Digite uma palavra: ");
    if (fgets(palavra, sizeof palavra, stdin) == NULL)
        return 1;
    palavra[strcspn(palavra, "\n")] = '\0';
    printf("%s\n", ehPalindromo(palavra) ? "E palindromo." : "Nao e palindromo.");
    return 0;
}

int ehPalindromo(char s[])
{
    size_t inicio = 0, fim = strlen(s);
    if (fim == 0) return 1;
    fim--;
    while (inicio < fim) {
        if (tolower((unsigned char)s[inicio]) != tolower((unsigned char)s[fim]))
            return 0;
        inicio++;
        fim--;
    }
    return 1;
}
