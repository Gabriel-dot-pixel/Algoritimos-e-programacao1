#include <stdio.h>

void main()
{
    int i, quadrado, cubo;

    printf("Contagem de numeros ao quadrado\n");

    for(i = 1; i <= 20; i ++)
    {
        quadrado = i * i;
        printf("%d\n", quadrado);
    }
    printf("\nContagem de numeros ao quadrado\n");
    for(i = 1; i <= 20; i ++)
    {
        cubo = i * i * i;
        printf("%d\n", cubo);
    }
}
