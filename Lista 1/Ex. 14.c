#include <stdio.h>

void main()
{
    float valorquilo, pesoprato, pesofinal, valorpago;

    printf("Qual o valor do quilo da refeição? \n");
    scanf("%f", &valorquilo);

    printf("Qual o peso da sua refeição? \n");
    scanf("%f", &pesoprato);

    pesofinal = pesoprato + 650;
    valorpago = pesofinal * valorquilo;

    printf("A conta ficou em R$ \n", valorpago);
}
