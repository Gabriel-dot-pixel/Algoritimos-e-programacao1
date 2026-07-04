#include <stdio.h>
#include <locale.h>

void main()
{
    setlocale(LC_ALL, "Portuguese");

    int i;

    printf("Contagem de 0 até 30\n");

    for(i = 0; i <= 30; i += 2)
    {
        printf("%d\n", i);
    }

    printf("Contagem de 29 até 1\n");

    for (i = 29; i >= 1; i -= 1)
    {
        printf("%d\n", i);
    }
}
