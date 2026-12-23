#include <stdio.h>

int main(void) {
    int idade, tempoServico;

    printf("Digite a idade e o tempo de servico em anos: ");
    if (scanf("%d %d", &idade, &tempoServico) != 2 ||
        idade < 0 || tempoServico < 0) {
        printf("Dados invalidos.\n");
        return 1;
    }

    if (idade >= 65 || tempoServico >= 30 ||
        (idade >= 60 && tempoServico >= 25)) {
        printf("Pode se aposentar.\n");
    } else {
        printf("Nao pode se aposentar.\n");
    }
    return 0;
}
