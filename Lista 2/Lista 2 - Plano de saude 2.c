#include <stdio.h>

void main()
{
    int idade;
    float plano;

    printf("Digite a sua idade: ");
    scanf("%d", &idade);

    if (idade <= 18)
    {
        plano = 180;
    }
    else // idade <= 30
    {
        if (idade <= 30)
        {
            plano = 240;
        }
        else // idade <= 45
        {
            if (idade <= 45)
            {
                plano = 300;
            }
            else // idade <= 59
            {
                if (idade <= 59)
                {
                    plano = 340;
                }
                else // idade <= 65
                {
                    if (idade <= 65)
                    {
                        plano = 400;
                    }
                    else // idade > 65
                    {
                        if (idade > 65)
                        {
                            plano = 610;
                        }
                    }
                }
            }
        }
    }

    printf("Voce ira pagar R$ %.2f no plano de saude\n", plano);
}
