#include <stdio.h>

void main()
{
  int dia, mes, ano;

  printf("Quantos dias vocês estão sem acidentes? \n");
  scanf("%d", &dia);

  ano = mes * 12;
  mes = dia * 30;

  printf("Seu tempo em dias sem acidentes é \n", dia);
  printf("Seu tempo em meses sem acidentes é \n", mes);
  printf("Seu tempo em anos sem acidentes é \n", ano);
}
