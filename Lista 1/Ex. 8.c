#include <stdio.h>

void main()
{
    int ano, mes, dia;

    printf("Quantos anos você tem? \n");
    scanf("%d", &ano);

    mes = ano * 12;
    dia = mes * 30;

    printf("Sua idade em meses é \n", mes);
    printf("Sua idade em dias é \n", dia);
}
