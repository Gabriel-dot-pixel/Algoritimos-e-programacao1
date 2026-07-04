/// tamanho fisico é o espaço reservado em memória no momento da definição do vetor = utiliza-se uma constante
#define TF 10

/// tamanho lógico - o espaço do vetor realmente utilizado
/// tem no máximo o TF - utiliza-se uma variavel

void main()
{
    int tl, vetor[TF], i, soma, contapar, numprocurado, posicao, num;

    /// a leitura de um vetor pode ser definido a quantidade de elementos

    do{
       printf("Quantos elementos tera o vetor?\n");
       scanf("%d", &tl);
       if (tl > 10 || tl < 0)
       {
           printf("O tamanho do vetor deve ser entre 0 e 10\n");
       }
    } while (tl > 10 || tl < 0);

    for (i = 0; i < tl; i++)
    {
        printf("Vetor[%d] = ", i);
        scanf("%d", &vetor[i]);
    }

    soma = 0;
    for (i = 0; i < tl; i++)
    {
        soma += vetor[i];
        printf("Soma dos numeros = %d\n", soma);
    }

    contapar = 0;
    for (i = 0; i < tl; i++)
    {
        if (vetor[i] % 2 == 0)
        {
            contapar++;
        }
    }
    printf("Quantidade de pares = %d\n", contapar);

    printf("\nNumeros impares\n");
    for (i = 0; i < tl; i++)
    {
        printf("vetor[%d] = %d\n", i, vetor[i]);
    }

    printf("Qual o valor a localizar:");
    scanf("%d", &numprocurado);

    for (i = 0; i < tl; i++)
    {
        if (vetor[i] == numprocurado)
        {
            printf("Numero encontrado na posicao - %d\n", i);
        }
    }

    posicao = -1;
    for (i = 0; i < tl && posicao == -1; i++)
    {
        if (vetor[i == numprocurado])
        {
            posicao = i;
        }
    }
    if (posicao == -1)
    {
        printf("Não tem elemento no vetor");
    }
    else
    {
      printf("Primeira posicao = %d\n", posicao);
    }

    tl --;
    for (i = posicao; i < tl; i++)
    {
        vetor[i] = vetor[i + 1];
    }

    for (i = 0; i < tl; i++)
    {
        printf("Vetor[%d] = %d\n", i, vetor[i]);
    }

    printf("Digite um numero a ser excluido do vetor: ");
    scanf("%d", &num);

    for (i = 0; i < tl; i++)
    {
        if
    }
}
