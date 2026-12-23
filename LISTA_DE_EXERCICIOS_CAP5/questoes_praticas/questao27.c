#include <stdio.h>

float celsiusParaFahrenheit(float celsius);
float celsiusParaKelvin(float celsius);
float fahrenheitParaCelsius(float fahrenheit);
float kelvinParaCelsius(float kelvin);

int main(void) {
    int opcao;
    float temperatura, resultado;

    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n");
    printf("4 - Kelvin para Celsius\n");
    printf("Escolha uma conversao: ");
    if (scanf("%d", &opcao) != 1 || opcao < 1 || opcao > 4) {
        printf("Opcao invalida.\n");
        return 1;
    }

    printf("Digite a temperatura: ");
    if (scanf("%f", &temperatura) != 1) {
        printf("Temperatura invalida.\n");
        return 1;
    }

    switch (opcao) {
        case 1: resultado = celsiusParaFahrenheit(temperatura); break;
        case 2: resultado = celsiusParaKelvin(temperatura); break;
        case 3: resultado = fahrenheitParaCelsius(temperatura); break;
        default: resultado = kelvinParaCelsius(temperatura);
    }
    printf("Temperatura convertida: %.2f\n", resultado);
    return 0;
}

float celsiusParaFahrenheit(float celsius) { return celsius * 1.8f + 32.0f; }
float celsiusParaKelvin(float celsius) { return celsius + 273.15f; }
float fahrenheitParaCelsius(float fahrenheit) { return (fahrenheit - 32.0f) / 1.8f; }
float kelvinParaCelsius(float kelvin) { return kelvin - 273.15f; }
