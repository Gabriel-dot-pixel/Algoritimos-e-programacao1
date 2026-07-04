#include <stdio.h>
#include <locale.h>

void main()
{
    setlocale(LC_ALL, "Portuguese");

    int codigos[20];
    int estoque[20];
    int num_produtos;
    int i;

    // leitura do número de produtos na loja
    printf("Digite o número de produtos na loja (máximo 20): ");
    scanf("%d", &num_produtos);

    // leitura dos códigos e estoque de cada produto
    printf("Digite os códigos e estoque de cada produto:\n");
    for (i = 0; i < num_produtos; i++)
    {
        printf("Produto %d: Código: ", i + 1);
        scanf("%d", &codigos[i]);
        printf("Estoque: ");
        scanf("%d", &estoque[i]);
    }

    // processar atualizações de estoque
    char opcao;
    int produto, quantidade;
    printf("Digite 'I' para inserir itens ou 'R' para retirar itens (ou 'S' para sair): ");
    scanf(" %c", &opcao);
    while (opcao!= 'S')
    {
        if (opcao == 'I')
        {
            printf("Digite o código do produto e a quantidade a ser inserida: ");
            scanf("%d %d", &produto, &quantidade);
            estoque[produto - 1] += quantidade;
        }
        else if (opcao == 'R')
        {
            printf("Digite o código do produto e a quantidade a ser retirada: ");
            scanf("%d %d", &produto, &quantidade);
            estoque[produto - 1] -= quantidade;
        }
        printf("Digite 'I' para inserir itens ou 'R' para retirar itens (ou 'S' para sair): ");
        scanf(" %c", &opcao);
    }

    // análise do estoque
    int estoque_inferior_10 = 0;
    int estoque_entre_10_20 = 0;
    int total_itens = 0;
    for (i = 0; i < num_produtos; i++)
    {
        total_itens += estoque[i];
        if (estoque[i] < 10)
        {
            printf("Produto %d (código %d) está com estoque inferior a 10 unidades.\n", i + 1, codigos[i]);
            estoque_inferior_10++;
        }
        else if (estoque[i] >= 10 && estoque[i] <= 20)
        {
            estoque_entre_10_20++;
        }
    }

    printf("Número de produtos com estoque inferior a 10 unidades: %d\n", estoque_inferior_10);
    printf("Número de produtos com estoque entre 10 e 20 unidades: %d\n", estoque_entre_10_20);
    printf("Número total de itens em estoque: %d\n", total_itens);
}
