#include <stdio.h>

void main()
{
    int salarioB, salarioL, valorHT, valorHE, horaT, horaE, imposto, contribuicao;

    printf("Quantas horas você trabalhou?: ");
    scanf("%d", &horaT);

    //cálculo de horas
    if(horaT > 220)
    {
        horaE = horaT - 220;
    }
    else
    {
        horaE = 0;
    }

    valorHT = horaT * 30;
    valorHE = horaE * 45;
    salarioB = valorHT + valorHE;

    //cálculo imposto
    if(salarioB >= 1903.98)
    {
        imposto = salarioB * 0;

        if(1903.99 <= salarioB <= 2826.65)
        {
            imposto = salarioB * 7.5%;
        }
        else
        {
            imposto = salarioB * 15%;
        }
    }
    if(3751.06 <= salarioB <= 4664.68)
    {
        imposto = salarioB * 22.5%;
    }
    else
    {
        imposto = salarioB * 27.5%;
    }

    // cálculo contribuição
    if(salarioB <= 1750.00)
    {
        contribuição = salarioB * 8%;
    }
    else
    {
        1750.01 <= salarioB <= 2920.00
        contribuicao = salarioB * 9%
    }

    if(salarioB > 2920.00)
    {
        contribuicao = salarioB * 11%
    }

    salarioL = salarioB - imposto - contribuicao;

    printf("O valor das suas horas é : \n", valorHE);
    printf("O seu salário bruto é : \n", salarioB);
    printf("O valor do imposto a pagar é : \n", imposto);
    printf("O valor das contribuição a pagar é : \n", contribuicao);
    printf("O seu salário liquido é : \n", salarioL);

}
