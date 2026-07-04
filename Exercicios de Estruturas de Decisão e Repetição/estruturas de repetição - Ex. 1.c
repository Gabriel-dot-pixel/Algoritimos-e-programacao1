#include <stdio.h>
#define TF 10

/// programa em linguagem c capaz de:
/// - ler um vetor de inteiros de 10 posições
/// - apresentar elementos desse vetor
/// -  calacular e apresentar a soma de seus elementos
/// - quantidade de elementos acima do vetor
void main ()
{
    // valores é um vetor de TF posições inteiras
    int valores[TF];
    int i, soma, contagem;
    float media, percentual;

    // scanf("%d", &valores[0]);
    // scanf("%d", &valores[1]);
    // scanf("%d", &valores[2]);
    // ...
    // // scanf("%d", &valores[9]);

    /// lendo os valores e armazenando no vetor
    for (i = 0; i < TF; i++) /// 0 1 2 3 4 5 6 7 8 9
    {
         printf("Digite o %do. valor inteiro: ", i+1);
         scanf("%d", &valores[i]);
    }

//    printf ("vetor na posicao 0 = %d\n", valores{0});
//    printf ("vetor na posicao 1 = %d\n", valores{1});
//
//    printf ("vetor na posicao 9 = %d\n", valores{9});

    /// apresentando os valores armazenados no vetor
   for (i = 0; i < TF; i++)
   {
       printf ("vetor na posicao %d = %d\n", i, valores[i]);
   }

   /// somar os valores armazenados no vetor
   // iniciar a soma com 0
   soma = 0;

   for(i = 0; i < TF; i++) // passando por todos os elementos do vetor
   {
       // adicionando elemnento a elemento na soma
       soma = (float)soma + valores[i];
       // soma += valores [i];
   }

   printf("A soma dos valores do vetor = %d\n", soma);

   // media = soma dos elementos / quantidade
   media = (float)soma / TF;
   printf("A media dos valores = %.2f\n", media);

   /// operadores compostos
   /// += -= *= /= %=
   /// x += 1 -> x = x + 1
   /// x -= 1 -> x = x - 1
   /// x *= 2 -> x = x * 2
   /// x /= 2 -> x = x / 2
   /// x %= 2 -> x = x % 2

   /// Contagem - contar os elementos na média ou acima dela
   contagem = 0;

   for(i = 0; i < TF; i++)
   {
       if(valores[i] >= media)
       {
           contagem++;
       }
   }

   printf ("Quantidade acima da media = %d", contagem);

   /// para calcular o percentual dividimos o parcial pelo total
   percentual = (float)contagem / (TF * 100);

   printf ("%.2f dos valores estao acima da media\n", percentual);
}
