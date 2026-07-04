#include <stdio.h>
#define TF 10

void main()
{
    int v[TF], tl = 0, i, num, tf;

    do {
        printf("Vetor[%d] = ", tl);
        scanf("%d", &num);
        if (num > 0)
        {
            v[tl] = num;
            tl++;
        }
    } while (num > 0 && tl < tf);


}
