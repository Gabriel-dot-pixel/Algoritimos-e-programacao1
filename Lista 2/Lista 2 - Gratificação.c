#include <stdio.h>

void main()
{
    int horas_extras, horas_faltas, horas_totais;
    float gratificacao;

    printf("Digite o numero de horas extras que o funcionario trabalhou: ");
    scanf("%d", &horas_extras);

    printf("Digite o numero de horas que o funcionario faltou: ");
    scanf("%d", &horas_faltas);

    horas_totais = horas_extras - ((2 / 3 * (horas_faltas)) * 60);

    if (horas_totais > 2400)
    {
        printf("O funcionario recebera R$ 500,00 de gratificacao\n");

        if (1801 <= horas_totais <= 2400)
        {
            printf("O funcionario recebera R$ 400,00 de gratificacao\n");
        }
        else
        {
            printf("O funcionario recebera R$ 300,00 de gratificacao\n");
        }
    }
    else
    {
        printf("O funcionario recebera R$ 200,00 de gratificacao\n");

        if (horas_totais < 600);
        {
            printf("O funcionario recebera R$ 100,00 de gratificacao\n");
        }
        else
        {
            printf("O funcionario não recebra gratificacao de gratificacao\n");
        }
    }

}
