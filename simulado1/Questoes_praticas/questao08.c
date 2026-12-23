#include <stdio.h>
#include <math.h>

int main(void) {
    const double PI = 3.14159265;
    double raio, area, volume;

    printf("Digite o raio da esfera: ");
    if (scanf("%lf", &raio) != 1 || raio < 0) {
        printf("Raio invalido.\n");
        return 1;
    }

    area = 4.0 * PI * pow(raio, 2);
    volume = (4.0 / 3.0) * PI * pow(raio, 3);

    printf("Area da superficie: %.3f\n", area);
    printf("Volume: %.3f\n", volume);

    return 0;
}
