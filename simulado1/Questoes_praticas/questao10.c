#include <stdio.h>

int main(void) {
    int totalSegundos, horas, minutos, segundos;

    printf("Digite a quantidade de segundos: ");
    if (scanf("%d", &totalSegundos) != 1 || totalSegundos < 0) {
        printf("Quantidade invalida.\n");
        return 1;
    }

    horas = totalSegundos / 3600;
    minutos = (totalSegundos % 3600) / 60;
    segundos = totalSegundos % 60;

    printf("%d hora(s), %d minuto(s) e %d segundo(s)\n",
           horas, minutos, segundos);
    return 0;
}
