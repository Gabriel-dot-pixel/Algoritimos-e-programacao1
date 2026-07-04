#include <stdio.h>

void main()
{
    int nota1, nota2, notafinal;

    printf("Qual o valor a nota do seu trabalho? \n");
    scanf("%d", nota1);

    printf("Qual a nota da sua avaliação final? \n");
    scanf("%d", nota2);

    notafinal = (nota1 * 4 + nota2 * 6) / 2;

    printf("A sua nota final é \n", notafinal);
}
