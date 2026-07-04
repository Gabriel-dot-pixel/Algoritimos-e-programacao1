#include <stdio.h>

void main ()
{
    int moedas1cent, moedas5cent, moedas10cent, moedas25cent, moedas50cent, moedas1real;

    float total1cent, total5cent, total10cent, total25cent, total50cent, total1real;

    float total;

    // saida - apresentar informações
    printf("Digite a quantidade de moedas de 1 centavo - ");

    // entrada - solicitar valores ao usuario
    // %d - número inteiro, %f número real
    scanf("%d", &moedas1cent);

    printf("Digite a quantidade de moedas de 5 centavos - ");
    scanf("%d", &moedas5cent);

    printf("Digite a quantidade de moedas de 10 centavos - ");
    scanf("%d", &moedas10cent);

    printf("Digite a quantidade de moedas de 25 centavos - ");
    scanf("%d", &moedas25cent);

    printf("Digite a quantidade de moedas de 50 centavos - ");
    scanf("%d", &moedas50cent);

    printf("Digite a quantidade de moedas de 1 real - ");
    scanf("%d", &moedas1real);

    total1cent = moedas1cent * 0.01;

    total5cent = moedas5cent * 0.05;

    total10cent = moedas1cent * 0.10;

    total25cent = moedas1cent * 0.25;

    total50cent = moedas1cent * 0.50;

    total1real = moedas1real * 1;

    total = total1cent + total5cent + total10cent + total25cent + total50cent + total1real;

    printf ("Total do cofrinho = R$ %.2f\n", total);
}
