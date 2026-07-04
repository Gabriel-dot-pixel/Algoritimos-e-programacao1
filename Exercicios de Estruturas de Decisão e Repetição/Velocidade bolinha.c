#include <stdio.h>

void main()
{
    float v_f, v_0, g, t, h, h_0;

    h_0 = 20;
    v_0 = 0;
    g = 10;

/// calculando o tempo até 7 segundos
    for(t = 0; t <= 7; t++)
    {
        v_f = v_0 + g * t;
        printf("A bolinha atingiu uma velocidade de %f m/s\n\n", v_f);

        h = h_0 + v_0 * t + (1 * g * t * t) / 2;
        printf("A bolinha percorreu %f metros\n\n", h);
    }
}
