#include <stdio.h>
#include <math.h>

int main(void) {
    double a, b, c, p, area;

    printf("Digite os comprimentos dos tres lados: ");
    if (scanf("%lf %lf %lf", &a, &b, &c) != 3 ||
        a <= 0 || b <= 0 || c <= 0) {
        printf("Lados invalidos.\n");
        return 1;
    }

    if (a + b <= c || a + c <= b || b + c <= a) {
        printf("Os lados nao formam um triangulo.\n");
        return 1;
    }

    p = (a + b + c) / 2.0;
    area = sqrt(p * (p - a) * (p - b) * (p - c));

    printf("Area do triangulo: %.3f\n", area);
    return 0;
}
