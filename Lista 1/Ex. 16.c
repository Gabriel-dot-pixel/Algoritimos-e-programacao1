#include <stdio.h>

void main()
{
    int frango, precoaneliden, totaliden, totalalim, gastototal;
    float precoanelalim;

    printf("Quantos frangos você tem na granja? \n");
    scanf("%d", &frango);

    precoaneliden = 4;
    precoanelalim = 3.50;

    totaliden = frango * precoaneliden;
    totalalim = frango * precoanelalim;

    gastototal = totaliden + totalalim;

    printf("O gasto total para marcar os frangos é R$ ", gastototal);

}
