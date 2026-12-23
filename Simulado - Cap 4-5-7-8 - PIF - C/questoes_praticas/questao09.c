#include <stdio.h>

float calculaIMC(float peso, float altura);
void classificaIMC(float imc);

int main(void) {
    float peso, altura, imc;

    printf("Digite peso (kg) e altura (m): ");
    if (scanf("%f %f", &peso, &altura) != 2 || peso <= 0 || altura <= 0) {
        printf("Dados invalidos.\n");
        return 1;
    }

    imc = calculaIMC(peso, altura);
    printf("IMC: %.2f\n", imc);
    classificaIMC(imc);
    return 0;
}

float calculaIMC(float peso, float altura) {
    return peso / (altura * altura);
}

void classificaIMC(float imc) {
    if (imc < 18.5f) {
        printf("Abaixo do peso\n");
    } else if (imc <= 24.9f) {
        printf("Peso normal\n");
    } else if (imc <= 29.9f) {
        printf("Sobrepeso\n");
    } else {
        printf("Obesidade\n");
    }
}
