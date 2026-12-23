#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int lancamentos[30], frequencia[6] = {0};

    srand((unsigned)time(NULL));
    for (int i = 0; i < 30; i++) {
        lancamentos[i] = rand() % 6 + 1;
        frequencia[lancamentos[i] - 1]++;
    }

    for (int face = 0; face < 6; face++)
        printf("Face %d: %d vezes\n", face + 1, frequencia[face]);
    return 0;
}
