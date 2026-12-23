#include <stdio.h>
#include <string.h>

typedef struct {
    char alimento[60];
    float peso;
    float calorias;
} Dieta;

int main(void)
{
    Dieta alimentos[5];
    float total = 0.0f;
    int maisCalorico = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento %d: ", i + 1);
        if (fgets(alimentos[i].alimento, sizeof alimentos[i].alimento, stdin) == NULL)
            return 1;
        alimentos[i].alimento[strcspn(alimentos[i].alimento, "\n")] = '\0';
        printf("Peso da porcao (g) e calorias: ");
        if (scanf("%f%f", &alimentos[i].peso, &alimentos[i].calorias) != 2)
            return 1;
        getchar();
        total += alimentos[i].calorias;
        if (alimentos[i].calorias > alimentos[maisCalorico].calorias)
            maisCalorico = i;
    }

    puts("Alimentos:");
    for (int i = 0; i < 5; i++)
        printf("%s - %.1f g - %.1f calorias\n",
               alimentos[i].alimento, alimentos[i].peso, alimentos[i].calorias);
    printf("Total de calorias: %.1f\nAlimento mais calorico: %s\n",
           total, alimentos[maisCalorico].alimento);
    return 0;
}
