#include <stdio.h>
#include <string.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[20];
    Hora entrada, saida;
} Veiculo;

int minutosPermanencia(Veiculo v);

int main(void)
{
    Veiculo v;
    int minutos;
    float valor;

    printf("Placa: ");
    if (fgets(v.placa, sizeof v.placa, stdin) == NULL) return 1;
    v.placa[strcspn(v.placa, "\n")] = '\0';
    printf("Horario de entrada (hora minuto): ");
    if (scanf("%d%d", &v.entrada.hora, &v.entrada.minuto) != 2) return 1;
    printf("Horario de saida (hora minuto): ");
    if (scanf("%d%d", &v.saida.hora, &v.saida.minuto) != 2) return 1;
    if (v.entrada.hora < 0 || v.entrada.hora > 23 ||
        v.saida.hora < 0 || v.saida.hora > 23 ||
        v.entrada.minuto < 0 || v.entrada.minuto > 59 ||
        v.saida.minuto < 0 || v.saida.minuto > 59) {
        printf("Horario invalido.\n");
        return 1;
    }

    minutos = minutosPermanencia(v);
    valor = ((minutos + 59) / 60) * 5.0f;
    printf("Tempo de permanencia: %d minutos\nValor a pagar: R$ %.2f\n", minutos, valor);
    return 0;
}

int minutosPermanencia(Veiculo v)
{
    int entrada = v.entrada.hora * 60 + v.entrada.minuto;
    int saida = v.saida.hora * 60 + v.saida.minuto;
    int duracao = saida - entrada;
    if (duracao < 0) duracao += 24 * 60;
    return duracao;
}
