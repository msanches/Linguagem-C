#include<stdio.h>
#include<locale.h>

int main()
{
    setlocale(LC_CTYPE, "");

    //printf("Olá! Acentuação e ç funcionam aqui.\n");

    double num1, num2, media;
    printf("Digite o primeiro número: ");
    scanf("%lf", &num1);
    printf("Digite o segundo número: ");
    scanf("%lf", &num2);
    media = (num1 + num2)/2;

    printf("A média é %.2f", media);
    return 0;
}
