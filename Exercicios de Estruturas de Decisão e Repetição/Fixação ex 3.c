#include <stdio.h>

void main()
{
    int dias;
    float gastos_extras, valor_apartamento, valor_total;
    char lugar;

    printf("Quantos dias voce ficou no apartamento? ");
    scanf("%d", &dias);

    printf("Quanto voce gastou com frigobar? ");
    scanf("%f", &gastos_extras);

    printf("Qual o valor do quarto? ");
    scanf("%f", &valor_apartamento);

    valor_total = dias * (valor_apartamento + gastos_extras);

    printf("De onde voce e : ");
    scanf("%c", &lugar);

    if (lugar = regiao)
    {
        valor_total = valor_total * 5 / 100;

        if (lugar = outro_estado)
        {
            valor_total = valor_total * 7 / 100;
        }
    }
    else (lugar = outro_pais)
    {
        valor_total = valor_total * 10 / 100;
    }
}
