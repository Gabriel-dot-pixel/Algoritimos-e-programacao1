#include <stdio.h>

void main()
{
    int quantgas;
    float precogas, valortotal;

    printf("Quantos litros vai colocar no tanque? \n");
    scanf("%d", &quantgas);

    printf("Qual o preço da gasolina? \n");
    scanf("%f", &precogas);

    valortotal = quantgas * precogas;

    printf("O valor do abastecimento é \n", valortotal);
}
