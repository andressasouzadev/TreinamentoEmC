#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(void) {
    Horario inicio, fim;
    int minutos, horas, resto;

    printf("Digite o horario de inicio (hora minuto): ");
    if (scanf("%d %d", &inicio.hora, &inicio.minuto) != 2 ||
        inicio.hora < 0 || inicio.hora > 23 ||
        inicio.minuto < 0 || inicio.minuto > 59) {
        printf("Horario invalido.\n");
        return 1;
    }

    printf("Digite o horario de fim (hora minuto): ");
    if (scanf("%d %d", &fim.hora, &fim.minuto) != 2 ||
        fim.hora < 0 || fim.hora > 23 ||
        fim.minuto < 0 || fim.minuto > 59) {
        printf("Horario invalido.\n");
        return 1;
    }

    minutos = duracao(inicio, fim);
    if (minutos < 0) {
        printf("Erro: o horario final deve ser posterior ao inicial.\n");
        return 1;
    }

    horas = minutos / 60;
    resto = minutos % 60;
    printf("Duracao: %d minutos\n", minutos);
    printf("Duracao: %dh%02dmin\n", horas, resto);
    return 0;
}

int duracao(Horario ini, Horario fim) {
    int inicioTotal = ini.hora * 60 + ini.minuto;
    int fimTotal = fim.hora * 60 + fim.minuto;
    return fimTotal - inicioTotal;
}
