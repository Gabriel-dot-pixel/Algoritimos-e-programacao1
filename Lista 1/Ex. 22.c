#include <stdio.h>

void main()
{
    int idade, hora, minuto, segundo, totaldia, totalhora, totalminuto, totalsegundo, batida, batidastotais;
    float dia;

    printf("Quantos anos você tem? \n");
    scanf("%d", &idade);

    dia = 365.25;
    hora = 24;
    minuto = 60;
    segundo = 60;

    totaldia = idade * dia;
    totalhora = totaldia * dia;
    totalminuto = totalhora * minuto;
    totalsegundo = totalminuto * segundo;

    batida = 1;
    batidastotais = totalsegundo * batida;

    printf("O coração vai bater aproximadamente " &batidastotais& ");
}
