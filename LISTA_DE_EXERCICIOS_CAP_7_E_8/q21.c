#include <stdio.h>

typedef struct {
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(void)
{
    Tempo a, b, soma;

    printf("Primeiro tempo (horas minutos segundos): ");
    if (scanf("%d%d%d", &a.horas, &a.minutos, &a.segundos) != 3) return 1;
    printf("Segundo tempo (horas minutos segundos): ");
    if (scanf("%d%d%d", &b.horas, &b.minutos, &b.segundos) != 3) return 1;

    soma = somaTempo(a, b);
    printf("Soma: %02d:%02d:%02d\n", soma.horas, soma.minutos, soma.segundos);
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b)
{
    Tempo resultado;
    resultado.segundos = (a.segundos + b.segundos) % 60;
    resultado.minutos = a.minutos + b.minutos + (a.segundos + b.segundos) / 60;
    resultado.horas = a.horas + b.horas + resultado.minutos / 60;
    resultado.minutos %= 60;
    return resultado;
}
