#include <stdio.h>

void main()
{
    int cavalo, ferradura, tempo;

    printf("Quantos cavalos tem no haras?");
    scanf("%d", cavalo);

    ferradura = cavalo * 4;

    printf("O número de ferraduras necessarias é ", ferradura);

    tempo = ferradura * 15;

    printf("O tempo total para trocar essas ferraduras é ", tempo);
}
