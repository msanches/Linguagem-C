#include <stdio.h>

int main() {
    float massa_corporal;
    float agua_ml;
    float agua_litros;

    printf("Digite a massa corporal (em kg): ");
    scanf("%f", &massa_corporal);

    // Recomendacao: 35 ml por kg
    agua_ml = massa_corporal * 35;

    // Converter para litros (1 litro = 1000 ml)
    agua_litros = agua_ml / 1000;

    printf("Quantidade aproximada de agua recomendada por dia: %.2f litros\n", agua_litros);

    return 0;
}