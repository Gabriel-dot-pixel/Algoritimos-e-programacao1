#include <stdio.h>

void main()
{
// definindo as variaveis
 int cachorroquentesimples, cachorroquenteduplo, cachorroquentefrango, refrigerante;

 float precodosimples, precododuplo, precodofrango, precodorefrigerante;

 float trocototal, precototal;

 float valorpago;

 //saída - apresentar informações
  printf("Quantos cachorros quentes simples você gostaria de pedir?");

 //entrada - solicitar valores ao usuario
 //%d - numero inteiro, %f - numero real

  scanf("%d", & cachorroquentesimples);

  printf("Quantos cachorros quentes duplos você gostaria de pedir?");
  scanf("%d", & cachorroquenteduplo);

  printf("Quantos cachorros quentes com frango você gostaria de pedir?");
  scanf("%d", & cachorroquentefrango);

  printf("Quantos refigerantes você gostaria de pedir?");
  scanf("%d", & refrigerante);

 // Definindo o valor das variaveis de preço

  precodosimples = cachorroquentesimples * 7.50;

  precododuplo = cachorroquenteduplo * 10;

  precodofrango = cachorroquentefrango * 11.30;

  precodorefrigerante = refrigerante * 5.25;

  precototal = precodosimples + precododuplo + precodofrango + precodorefrigerante;

 // saida - apresentar informações
  printf("O valor total do pedido é ", & precototal);

  printf("Quanto você ira pagar?");

  //entrada solicitar valores ao usuario
  // %d - numero inteiro, %f - numero real

  scanf("%f", valorpago);

  trocototal = valorpago
  }

