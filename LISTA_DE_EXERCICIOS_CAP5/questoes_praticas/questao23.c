#include <stdio.h>

#define DOBRO(x) x * 2
#define DOBRO_CORRETO(x) ((x) * 2)

int dobro(int x);

int main(void) {
    printf("Macro original DOBRO(2+3): %d\n", DOBRO(2 + 3));
    printf("Funcao dobro(2+3): %d\n", dobro(2 + 3));
    printf("Macro corrigida DOBRO_CORRETO(2+3): %d\n",
           DOBRO_CORRETO(2 + 3));
    /* A macro original expande para 2 + 3 * 2 (8); a funcao recebe 5 (10).
       Parenteses na macro corrigida preservam a expressao do argumento. */
    return 0;
}

int dobro(int x) {
    return x * 2;
}
