#include <stdio.h>
#include "areas.h"

int main(void) {
    double raio, baseRet, alturaRet, baseTri, alturaTri;

    printf("Digite o raio do circulo: ");
    if (scanf("%lf", &raio) != 1 || raio < 0) return 1;
    printf("Digite base e altura do retangulo: ");
    if (scanf("%lf %lf", &baseRet, &alturaRet) != 2 ||
        baseRet < 0 || alturaRet < 0) return 1;
    printf("Digite base e altura do triangulo: ");
    if (scanf("%lf %lf", &baseTri, &alturaTri) != 2 ||
        baseTri < 0 || alturaTri < 0) return 1;

    printf("Area do circulo: %.2f\n", A_CIRC(raio));
    printf("Area do retangulo: %.2f\n", A_RET(baseRet, alturaRet));
    printf("Area do triangulo: %.2f\n", A_TRI(baseTri, alturaTri));
    return 0;
}
