#include <stdio.h>

int main(void)
{
    int ocup[3][2][4], totalGeral = 0;

    for (int b = 0; b < 3; b++)
        for (int a = 0; a < 2; a++)
            for (int ap = 0; ap < 4; ap++) {
                printf("Moradores - bloco %d, andar %d, apartamento %d: ",
                       b + 1, a + 1, ap + 1);
                if (scanf("%d", &ocup[b][a][ap]) != 1 || ocup[b][a][ap] < 0)
                    return 1;
            }

    for (int b = 0; b < 3; b++) {
        int totalBloco = 0;
        for (int a = 0; a < 2; a++)
            for (int ap = 0; ap < 4; ap++)
                totalBloco += ocup[b][a][ap];
        totalGeral += totalBloco;
        printf("Total de moradores no bloco %d: %d\n", b + 1, totalBloco);
    }
    printf("Total geral do condominio: %d\n", totalGeral);
    return 0;
}
