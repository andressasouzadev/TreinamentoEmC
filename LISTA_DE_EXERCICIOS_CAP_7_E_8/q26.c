#include <stdio.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

const char *nomeStatus(Status status);

int main(void)
{
    Pedido pedidos[6];
    int codigo, novoStatus;
    int quantidade[3] = {0};
    float totais[3] = {0.0f};

    for (int i = 0; i < 6; i++) {
        printf("Pedido %d - codigo e valor: ", i + 1);
        if (scanf("%d%f", &pedidos[i].codigo, &pedidos[i].valor) != 2)
            return 1;
        pedidos[i].status = PENDENTE;
    }

    printf("Codigo do pedido para atualizar: ");
    if (scanf("%d", &codigo) != 1) return 1;
    printf("Novo status (0=PENDENTE, 1=PAGO, 2=ENTREGUE): ");
    if (scanf("%d", &novoStatus) != 1 || novoStatus < 0 || novoStatus > 2)
        return 1;

    int encontrado = 0;
    for (int i = 0; i < 6; i++)
        if (pedidos[i].codigo == codigo) {
            pedidos[i].status = (Status)novoStatus;
            encontrado = 1;
            break;
        }
    if (!encontrado) {
        printf("Pedido nao encontrado.\n");
        return 1;
    }

    for (int i = 0; i < 6; i++) {
        quantidade[pedidos[i].status]++;
        totais[pedidos[i].status] += pedidos[i].valor;
    }
    for (int i = 0; i < 3; i++)
        printf("%s: %d pedido(s), total R$ %.2f\n",
               nomeStatus((Status)i), quantidade[i], totais[i]);
    return 0;
}

const char *nomeStatus(Status status)
{
    switch (status) {
        case PENDENTE: return "PENDENTE";
        case PAGO: return "PAGO";
        case ENTREGUE: return "ENTREGUE";
    }
    return "DESCONHECIDO";
}
