#include <stdio.h>

int main() {
    int semanas;
    int dias_totais;
    float meses_aproximados;

    printf("Digite a quantidade de semanas de gestacao: ");
    scanf("%d", &semanas);

    // Cada semana tem 7 dias
    dias_totais = semanas * 7;

    // Cada mes tem 30 dias (aproximacao)
    meses_aproximados = (float)dias_totais / 30;

    printf("Quantidade aproximada de meses: %.1f\n", meses_aproximados);

    return 0;
}