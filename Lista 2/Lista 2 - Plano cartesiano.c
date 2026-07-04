#include <stdio.h>

void main()
{
    int x, y;

    printf("Apresente a coordenada X: ");
    scanf("%d", &x);

    printf("Apresente a coordenada Y: ");
    scanf("%d", &y);

    if (x = 0 && y = 0)
    {
        printf("O ponto esta na origem do sistema/n");
    }
    else // y = 0
    {
        if (x > 0 || x < 0 && y = 0)
        {
            printf("O ponto esta sobre o eixo X");
        }
        else // x = 0
        {
            if (x = 0 && y > 0 || y < 0)
            {
                printf("O ponto está sobre o eixo Y");
            }
            else // x > 0 e y > 0
            {
                if (x > 0 && y > 0)
                {
                    printf("O ponto esta no primeiro quadrante");
                }
                else // x < 0 e y > 0
                {
                    if (x < 0 && y > 0)
                    {
                        printf("O ponto esta no segundo quadrante")
                    }
                    else // x < 0 e y < 0
                    {
                        if (x < 0 && y < 0)
                        {
                            printf("O ponto esta no terceiro quadrante");
                        }
                        else // x > 0 e y < 0
                        {
                            if (x > 0 && y < 0)
                            {
                                printf("O ponto esta no quarto quadrante")
                            }
                        }
                    }
                }
            }
        }
    }
}
