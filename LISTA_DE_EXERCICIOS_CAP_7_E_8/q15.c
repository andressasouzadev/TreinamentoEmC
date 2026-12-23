#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(void)
{
    char texto[200];
    int pos;

    printf("Digite uma string: ");
    if (fgets(texto, sizeof texto, stdin) == NULL)
        return 1;
    int n = meuStrlen(texto);
    if (n > 0 && texto[n - 1] == '\n') texto[--n] = '\0';

    printf("Tamanho: %d\n", meuStrlen(texto));
    inverte(texto);
    printf("Invertida: %s\n", texto);
    printf("Posicao a remover (0 a %d): ", meuStrlen(texto) - 1);
    if (scanf("%d", &pos) != 1)
        return 1;
    if (pos < 0 || pos >= meuStrlen(texto)) {
        printf("Posicao invalida.\n");
        return 1;
    }
    removeChar(texto, pos);
    printf("Apos remocao: %s\n", texto);
    return 0;
}

int meuStrlen(char s[])
{
    int n = 0;
    while (s[n] != '\0') n++;
    return n;
}

void inverte(char s[])
{
    int inicio = 0, fim = meuStrlen(s) - 1;
    while (inicio < fim) {
        char temp = s[inicio];
        s[inicio++] = s[fim];
        s[fim--] = temp;
    }
}

void removeChar(char s[], int pos)
{
    while (s[pos] != '\0') {
        s[pos] = s[pos + 1];
        pos++;
    }
}
