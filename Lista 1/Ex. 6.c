#include <stdio.h>

void main()
{
    int base, altura, area;

    printf("Qual a base do triângulo? \n");
    scanf("%d", &base);

    printf("Qual a altura do triangulo? \n");
    scanf("%d", &altura);

    area = base * altura;

    printf("A área do seu triângulo é \n", area);

}
