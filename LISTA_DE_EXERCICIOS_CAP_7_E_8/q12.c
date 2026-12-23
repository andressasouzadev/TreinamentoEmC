#include <stdio.h>

int verificarVencedor(char tab[3][3], char jogador);
void imprimirTabuleiro(char tab[3][3]);

int main(void)
{
    char tab[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
    char jogador = 'X';
    int jogadas = 0, linha, coluna;

    while (jogadas < 9) {
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);
        if (scanf("%d%d", &linha, &coluna) != 2)
            return 1;
        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2 ||
            tab[linha][coluna] != ' ') {
            printf("Posicao invalida ou ocupada. Tente novamente.\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        jogadas++;
        imprimirTabuleiro(tab);
        if (verificarVencedor(tab, jogador)) {
            printf("Jogador %c venceu!\n", jogador);
            return 0;
        }
        jogador = jogador == 'X' ? 'O' : 'X';
    }
    printf("Empate!\n");
    return 0;
}

void imprimirTabuleiro(char tab[3][3])
{
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) puts("---+---+---");
    }
}

int verificarVencedor(char tab[3][3], char jogador)
{
    for (int i = 0; i < 3; i++)
        if (tab[i][0] == jogador && tab[i][1] == jogador && tab[i][2] == jogador)
            return 1;
    for (int j = 0; j < 3; j++)
        if (tab[0][j] == jogador && tab[1][j] == jogador && tab[2][j] == jogador)
            return 1;
    return (tab[0][0] == jogador && tab[1][1] == jogador && tab[2][2] == jogador) ||
           (tab[0][2] == jogador && tab[1][1] == jogador && tab[2][0] == jogador);
}
