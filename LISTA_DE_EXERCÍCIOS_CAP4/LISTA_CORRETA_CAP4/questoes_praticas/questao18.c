#include <stdio.h>

int main(void) {
    int opcao;
    double temperatura, convertido;

    printf("1. Celsius para Fahrenheit\n");
    printf("2. Celsius para Kelvin\n");
    printf("3. Fahrenheit para Celsius\n");
    printf("4. Kelvin para Celsius\n");
    printf("Escolha uma opcao: ");

    if (scanf("%d", &opcao) != 1) {
        printf("Opcao invalida.\n");
        return 1;
    }

    printf("Digite a temperatura: ");
    if (scanf("%lf", &temperatura) != 1) {
        printf("Temperatura invalida.\n");
        return 1;
    }

    switch (opcao) {
        case 1:
            convertido = temperatura * 1.8 + 32;
            printf("Resultado: %.2f F\n", convertido);
            break;
        case 2:
            convertido = temperatura + 273.15;
            printf("Resultado: %.2f K\n", convertido);
            break;
        case 3:
            convertido = (temperatura - 32) / 1.8;
            printf("Resultado: %.2f C\n", convertido);
            break;
        case 4:
            convertido = temperatura - 273.15;
            printf("Resultado: %.2f C\n", convertido);
            break;
        default:
            printf("Opcao invalida.\n");
    }
    return 0;
}
