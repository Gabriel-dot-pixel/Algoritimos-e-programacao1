#include <stdio.h>

void main()
{
    float salario, conta1, conta2, liquido;

    printf("Qual o seu salário? \n");
    scanf("%f", &salario);

    printf("Qual o valor da sua primeira conta? \n");
    scanf("%f", &conta1);

    printf("Qual o valor da sua segunda conta? \n");
    scanf("%f", &conta2);

    liquido = salario - conta1 * 0.2 - conta2 * 0.2;

    printf("Seu salário ficou em R$ \n", liquido);
}
