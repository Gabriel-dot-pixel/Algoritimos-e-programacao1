#include <stdio.h>

void main()
{
    int codigo, senha;

    printf("Digite o codigo de usuario: ");
    scanf("%d", &codigo);

    if (codigo == 1234)
    {
        printf("Digite a senha: ");
        scanf("%d", &senha);

        if (senha == 9999)
        {
            printf("Acesso permitido\n");
        }
        else
        {
            printf("Senha Incorreta\n");
        }

    }

    else
    {
        printf("Usuario invalido!\n");
    }
}
