#include <stdio.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main(void)
{
    Retangulo r1, r2;
    Ponto p;

    printf("Coordenadas do canto inferior esquerdo (x y): ");
    if (scanf("%f%f", &r1.inf_esq.x, &r1.inf_esq.y) != 2) return 1;
    printf("Coordenadas do canto superior direito (x y): ");
    if (scanf("%f%f", &r1.sup_dir.x, &r1.sup_dir.y) != 2) return 1;
    if (r1.sup_dir.x < r1.inf_esq.x || r1.sup_dir.y < r1.inf_esq.y) {
        printf("Coordenadas invalidas.\n");
        return 1;
    }
    printf("Coordenadas do ponto (x y): ");
    if (scanf("%f%f", &p.x, &p.y) != 2) return 1;

    r2 = r1;
    printf("Area: %.2f\nPerimetro: %.2f\n", area(r1), perimetro(r1));
    printf("Ponto %s\n", contemPonto(r1, p) ? "dentro do retangulo." : "fora do retangulo.");
    printf("Retangulo copiado com r2 = r1; area da copia: %.2f\n", area(r2));
    return 0;
}

float area(Retangulo r)
{
    return (r.sup_dir.x - r.inf_esq.x) * (r.sup_dir.y - r.inf_esq.y);
}

float perimetro(Retangulo r)
{
    return 2.0f * ((r.sup_dir.x - r.inf_esq.x) + (r.sup_dir.y - r.inf_esq.y));
}

int contemPonto(Retangulo r, Ponto p)
{
    return p.x >= r.inf_esq.x && p.x <= r.sup_dir.x &&
           p.y >= r.inf_esq.y && p.y <= r.sup_dir.y;
}
